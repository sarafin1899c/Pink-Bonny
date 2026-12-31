

int main(){

    unsigned char i;
    
   volatile unsigned char *ppuaddr = (volatile unsigned char *)0x2006;
   volatile unsigned char *ppudata = (volatile unsigned char *)0x2007;
   volatile unsigned char *ppustatus = (volatile unsigned char *)0x2002;
   volatile unsigned char *ppuctrl = (volatile unsigned char *)0x2000;
   volatile unsigned char *ppumask = (volatile unsigned char *)0x2001;
   volatile unsigned char *oamaddr = (volatile unsigned char *)0x2003;
   volatile unsigned char *oamdata = (volatile unsigned char *)0x2004;
    
   
   while (!(*ppustatus & 0x80));
   while (!(*ppustatus & 0x80));
   
   *ppuctrl = 0x00;
   *ppumask = 0x00;

   (void)*ppustatus;

   *ppuaddr = 0x3F;
   *ppuaddr = 0x10;
   
   
   *(volatile unsigned char *)0x2007 = 0x0F;
   *(volatile unsigned char *)0x2007 = 0x26;
   *(volatile unsigned char *)0x2007 = 0x15;
   *(volatile unsigned char *)0x2007 = 0x05;
   //*ppudata = 0x26;
   //*ppudata = 0x10;
   //*ppudata = 0x15;
   //*ppudata = 0x0f;
    
   *oamaddr = 0x00;

   *oamdata = 111;  // Posição Y
   *oamdata = 0x00; // Número do tile
   *oamdata = 0x00; // Atributos (primeira paleta)
   *oamdata = 120;  // Posição X

   *oamdata = 111;  // Posição Y
   *oamdata = 0x01; // Número do tile
   *oamdata = 0x00; // Atributos (primeira paleta)
   *oamdata = 128;  // Posição X

   *oamdata = 119;  // Posição Y
   *oamdata = 0x10; // Número do tile
   *oamdata = 0x00; // Atributos (primeira paleta)
   *oamdata = 120;  // Posição X

   *oamdata = 119;  // Posição Y
   *oamdata = 0x11; // Número do tile
   *oamdata = 0x00; // Atributos (primeira paleta)
   *oamdata = 128;  // Posição X

   
   for (i = 0; i < 60; i++)
   {
    *oamdata = 0xFF;
    *oamdata = 0x00;
    *oamdata = 0x00;
    *oamdata = 0x00;
   }
   
  while (!(*ppustatus & 0x80));

*ppumask = 0x10;

while (1)
{
    
}

}