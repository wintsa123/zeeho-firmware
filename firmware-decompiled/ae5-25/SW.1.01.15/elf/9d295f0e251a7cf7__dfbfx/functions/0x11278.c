// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __gnu_mcount_nc、fprintf、Demonstrator、value、color，使用字符串 " DirectFB Blitting FX Demonstrator (version %…"，并访问全局量 DAT_00011ca8，根据条件分支处理。
// 名称：FUN_00011278
// 地址：0x11278
// 组件：dfbfx
// 反编译器：Ghidra 12.2

void FUN_00011278(void)

{
  char *param3;
  uint uVar1;
  uint uVar2;

  param3 = (char *)__gnu_mcount_nc();
  uVar1 = 0;
  fprintf(stderr,
          "\nDirectFB Blitting FX Demonstrator (version %s)\n\nUsage: %s [options]\n\nOptions:\n   -b, --blittingflags   <flag>[,<flag>]     Set blitting flags\n   -D, --destination     <0xAARRGGBB>        Set destination value (ARGB32 in hex)\n   -S, --source          <0xAARRGGBB>        Set source value (ARGB32 in hex)\n   -c, --color           <0xAARRGGBB>        Set color (ARGB32 in hex)\n   -s, --srcblend        <func>              Set source blend function\n   -d, --dstblend        <func>              Set destination blend function\n\nBlitting flags:\n"
          ,"1.6.3",param3);
  do {
    fprintf(stderr,"  %-20s",(char *)(&DAT_00011ca8)[uVar1 * 2]);
    if ((uVar1 & 3) == 3) {
      fputc(10,stderr);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 0x1a);
  fputs("(any other value means NOFX)\n\nBlend functions:",stderr);
  uVar1 = 0;
  do {
    if ((uVar1 & 3) == 0) {
      fputc(10,stderr);
    }
    uVar2 = uVar1 + 1;
    fprintf(stderr,"  %-20s",(char *)(&DAT_00011d80)[uVar1 * 2]);
    uVar1 = uVar2;
  } while (uVar2 != 0xb);
  fputc(10,stderr);
  return;
}
