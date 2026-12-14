// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、fwrite、Switches、PBMPLUS、DCT，使用字符串 "usage: %s [switches]"，并访问全局量 DAT_000260d4。
// 名称：FUN_00011408
// 地址：0x11408
// 组件：djpeg
// 反编译器：Ghidra 12.2

void FUN_00011408(void)

{
  fprintf(stderr,"usage: %s [switches] ",DAT_000260d4);
  fwrite("[inputfile]\n",1,0xc,stderr);
  fwrite("Switches (names may be abbreviated):\n",1,0x25,stderr);
  fwrite("  -colors N      Reduce image to no more than N colors\n",1,0x37,stderr);
  fwrite("  -fast          Fast, low-quality processing\n",1,0x2e,stderr);
  fwrite("  -grayscale     Force grayscale output\n",1,0x28,stderr);
  fwrite("  -rgb           Force RGB output\n",1,0x22,stderr);
  fwrite("  -rgb565        Force RGB565 output\n",1,0x25,stderr);
  fwrite("  -scale M/N     Scale output image by fraction M/N, eg, 1/8\n",1,0x3d,stderr);
  fprintf(stderr,"  -bmp           Select BMP output format (Windows style)%s\n","");
  fprintf(stderr,"  -gif           Select GIF output format%s\n","");
  fprintf(stderr,"  -os2           Select BMP output format (OS/2 style)%s\n","");
  fprintf(stderr,"  -pnm           Select PBMPLUS (PPM/PGM) output format%s\n"," (default)");
  fprintf(stderr,"  -targa         Select Targa output format%s\n","");
  fwrite("Switches for advanced users:\n",1,0x1d,stderr);
  fprintf(stderr,"  -dct int       Use integer DCT method%s\n"," (default)");
  fprintf(stderr,"  -dct fast      Use fast integer DCT (less accurate)%s\n","");
  fprintf(stderr,"  -dct float     Use floating-point DCT method%s\n","");
  fwrite("  -dither fs     Use F-S dithering (default)\n",1,0x2d,stderr);
  fwrite("  -dither none   Don\'t use dithering in quantization\n",1,0x35,stderr);
  fwrite("  -dither ordered  Use ordered dither (medium speed, quality)\n",1,0x3e,stderr);
  fwrite("  -map FILE      Map to colors used in named image file\n",1,0x38,stderr);
  fwrite("  -nosmooth      Don\'t use high-quality upsampling\n",1,0x33,stderr);
  fwrite("  -onepass       Use 1-pass quantization (fast, low quality)\n",1,0x3d,stderr);
  fwrite("  -maxmemory N   Maximum memory to use (in kbytes)\n",1,0x33,stderr);
  fwrite("  -outfile name  Specify name for output file\n",1,0x2e,stderr);
  fwrite("  -memsrc        Load input file into memory before decompressing\n",1,0x42,stderr);
  fwrite("  -skip Y0,Y1    Decompress all rows except those between Y0 and Y1 (inclusive)\n",1,0x50,
         stderr);
  fwrite("  -crop WxH+X+Y  Decompress only a rectangular subregion of the image\n",1,0x46,stderr);
  fwrite("  -verbose  or  -debug   Emit debug output\n",1,0x2b,stderr);
  fwrite("  -version       Print version information and exit\n",1,0x34,stderr);
                    /* WARNING: Subroutine does not return */
  exit(1);
}
