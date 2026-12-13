// 功能：功能未能确认；可见对 bit_waitqueue、__wake_up_bit 的调用。
// 名称：wake_up_bit
// 地址：0xc043a250
// 组件：Linux
// 反编译器：Ghidra 12.2

void wake_up_bit(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = bit_waitqueue();
  __wake_up_bit(uVar1,param_1,param_2,param_4);
  return;
}
