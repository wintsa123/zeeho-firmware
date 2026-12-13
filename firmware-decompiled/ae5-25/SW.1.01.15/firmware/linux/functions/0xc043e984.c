// 功能：将调用转交给 _find_next_bit_le。
// 名称：irq_get_next_irq
// 地址：0xc043e984
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_get_next_irq(undefined4 param_1)

{
  _find_next_bit_le(0xc083e568,0x100,param_1);
  return;
}
