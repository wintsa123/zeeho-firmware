// 功能：按编码参数选择 0x40021000 寄存器组及位号，将对应位置一。
// 名称：FUN_08012624
// 地址：0x8012624
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012624(uint param_1)

{
  *(uint *)(&DAT_40021000 + (param_1 >> 6)) =
       1 << (param_1 & 0x1f) | *(uint *)(&DAT_40021000 + (param_1 >> 6));
  return;
}
