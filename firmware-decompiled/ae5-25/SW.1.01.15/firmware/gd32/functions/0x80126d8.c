// 功能：从参数中提取寄存器偏移和位号，在 0x40021000 寄存器组将对应位置一。
// 名称：FUN_080126d8
// 地址：0x80126d8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080126d8(uint param_1)

{
  *(uint *)(&DAT_40021000 + (param_1 >> 6)) =
       1 << (param_1 & 0x1f) | *(uint *)(&DAT_40021000 + (param_1 >> 6));
  return;
}
