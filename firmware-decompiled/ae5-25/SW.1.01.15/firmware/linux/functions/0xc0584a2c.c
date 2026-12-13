// 功能：功能未能确认；可见对 sysfs_streq 的调用。
// 名称：match_name
// 地址：0xc0584a2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void match_name(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 8);
  }
  sysfs_streq(param_2,iVar1,param_3,param_1,param_4);
  return;
}
