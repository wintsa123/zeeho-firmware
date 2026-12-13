// 功能：功能未能确认。
// 名称：eth_prepare_mac_addr_change
// 地址：0xc063cf18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eth_prepare_mac_addr_change(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((-1 < *(int *)(param_1 + 0x144) << 0x10) && (*(int *)(param_1 + 0x30) << 0x1f < 0)) {
    return 0xfffffff0;
  }
  if (*(int *)(param_2 + 2) << 0x1f < 0) {
    return 0xffffff9d;
  }
  if (*(int *)(param_2 + 2) == 0 && *(short *)(param_2 + 6) == 0) {
    uVar1 = 0xffffff9d;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
