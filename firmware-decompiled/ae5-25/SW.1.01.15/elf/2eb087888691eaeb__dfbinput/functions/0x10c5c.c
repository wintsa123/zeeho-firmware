// 功能：功能未能确认；可见对 __gnu_mcount_nc、fputs 的调用。
// 名称：FUN_00010c5c
// 地址：0x10c5c
// 组件：dfbinput
// 反编译器：Ghidra 12.2

void FUN_00010c5c(void)

{
  char *param2;
  undefined4 *puVar1;
  int iVar2;

  param2 = (char *)__gnu_mcount_nc();
  iVar2 = 0;
  fprintf(stderr,"\nDirectFB Input Device Configuration (version %s)\n\n","1.6.3");
  fprintf(stderr,"Usage: %s [options]\n\n",param2);
  fputs("Options:\n",stderr);
  fputs("   -h   --help                             Show this help message\n",stderr);
  fputs("   -v   --version                          Print version information\n",stderr);
  puVar1 = &DAT_00012264;
  do {
    iVar2 = iVar2 + 1;
    fprintf(stderr,"   %-3s  %-16s   %-12s    %s\n",(char *)*puVar1,(char *)puVar1[1],
            (char *)puVar1[2],(char *)puVar1[3]);
    puVar1 = puVar1 + 9;
  } while (iVar2 != 3);
  fputc(10,stderr);
  return;
}
