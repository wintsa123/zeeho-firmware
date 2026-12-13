// 功能：功能未能确认；可见对 __aeabi_uidivmod 的调用。
// 名称：mmc_erase_group_aligned
// 地址：0x10260
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

bool mmc_erase_group_aligned(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r1;
  int extraout_r1_00;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x154);
  if ((iVar1 == 0) || (__aeabi_uidivmod(param_2,iVar1,param_3,param_4,param_4), extraout_r1 != 0)) {
    return false;
  }
  __aeabi_uidivmod(param_3,iVar1);
  return extraout_r1_00 == 0;
}
