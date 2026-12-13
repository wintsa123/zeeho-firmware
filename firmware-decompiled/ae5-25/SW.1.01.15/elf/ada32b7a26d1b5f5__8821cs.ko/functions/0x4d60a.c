// 功能：功能未能确认；可见对 rtw_linked_check 的调用。
// 名称：adapter_allow_bmc_data_rx
// 地址：0x4d60a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 adapter_allow_bmc_data_rx(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(uint *)(param_1 + 0x18) & 0x80010000) == 0) {
    if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
      iVar2 = rtw_linked_check(param_1);
      uVar1 = 0;
      if (iVar2 != 0) {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
