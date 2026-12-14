// 功能：修改设备 carrier 状态：仅在 netif_running 时将新状态转成布尔传给 dev_change_carrier，否则返回 -EINVAL。
// 名称：change_carrier
// 地址：0xc063b130
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 change_carrier(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x30) << 0x1f < 0) {
    uVar1 = dev_change_carrier(param_1,param_2 != 0);
    return uVar1;
  }
  return 0xffffffea;
}
