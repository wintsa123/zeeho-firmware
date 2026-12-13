// 功能：功能未能确认；可见对 dev_change_carrier 的调用。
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
