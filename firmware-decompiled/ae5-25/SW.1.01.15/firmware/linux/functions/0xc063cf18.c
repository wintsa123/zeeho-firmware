// 功能：校验 MAC 地址变更前置条件：设备不允许运行时改地址且处于运行/up 状态时返回 -EBUSY；新地址为组播地址或全零地址时返回 -EADDRNOTAVAIL。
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
