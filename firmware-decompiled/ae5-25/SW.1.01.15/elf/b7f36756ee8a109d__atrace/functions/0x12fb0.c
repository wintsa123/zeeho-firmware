// 功能：功能未能确认；可见对 property_set、fputs 的调用。
// 名称：FUN_00012fb0
// 地址：0x12fb0
// 组件：atrace
// 反编译器：Ghidra 12.2

bool FUN_00012fb0(undefined4 param_1)

{
  int iVar1;

  iVar1 = property_set(DAT_000261e8,param_1);
  if (-1 >= iVar1) {
    fputs("error setting trace app system property\n",stderr);
  }
  return -1 < iVar1;
}
