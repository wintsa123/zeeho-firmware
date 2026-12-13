// 功能：功能未能确认；可见对 fflush、fputs 的调用。
// 名称：FUN_000126dc
// 地址：0x126dc
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_000126dc(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  DAT_00027230 = DAT_00027230 + 1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  fflush(stdout);
  fputs("ERROR: ",stderr);
  vfprintf(stderr,param_1,&uStack_c);
  fputs(".\n",stderr);
  iVar1 = isatty(2);
  if (iVar1 == 0) {
    vsyslog(3,param_1,&uStack_c);
  }
  return;
}
