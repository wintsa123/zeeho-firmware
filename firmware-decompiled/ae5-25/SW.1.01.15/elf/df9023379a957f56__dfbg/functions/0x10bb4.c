// 功能：功能未能确认；可见对 __gnu_mcount_nc、fputs 的调用。
// 名称：FUN_00010bb4
// 地址：0x10bb4
// 组件：dfbg
// 反编译器：Ghidra 12.2

void FUN_00010bb4(void)

{
  char *param2;

  param2 = (char *)__gnu_mcount_nc();
  fprintf(stderr,"\nDirectFB Desktop Background Configuration (version %s)\n\n","1.6.3");
  fprintf(stderr,"Usage: %s [options] <imagefile>|<color>\n\n",param2);
  fputs("Options:\n",stderr);
  fputs("   -c, --color          Set <color> in AARRGGBB format (hexadecimal).\n",stderr);
  fputs("   -t, --tile           Set tiled mode.\n",stderr);
  fputs("   -p, --premultiplied  Create the surface with DSCAPS_PREMULTIPLIED\n",stderr);
  fputs("   -h, --help           Show this help message\n",stderr);
  fputs("   -v, --version        Print version information\n",stderr);
  fputc(10,stderr);
  return;
}
