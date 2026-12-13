// 功能：功能未能确认；可见对 __gnu_mcount_nc、fputs 的调用。
// 名称：FUN_00010cac
// 地址：0x10cac
// 组件：dfbdumpinput
// 反编译器：Ghidra 12.2

void FUN_00010cac(void)

{
  char *param2;

  param2 = (char *)__gnu_mcount_nc();
  fprintf(stderr,"\nDirectFB Input Device Configuration (version %s)\n\n","1.6.3");
  fprintf(stderr,"Usage: %s [options]\n\n",param2);
  fputs("Options:\n",stderr);
  fputs("   -h   --help                             Show this help message\n",stderr);
  fputs("   -v   --version                          Print version information\n",stderr);
  fprintf(stderr,"   %-3s  %-16s   %-12s    %s\n","-32","--convert-to-32bit","",
          "Convert from 64bit to 32bit");
  fprintf(stderr,"   %-3s  %-16s   %-12s    %s\n","-s","--spooky-output","",
          "output in spooky format instead of raw DFBInputEvents");
  fputc(10,stderr);
  return;
}
