// 功能：通过过程链接表转发对 testing::internal::FloatingPoint::fraction_bits 的调用。
// 名称：fraction_bits
// 地址：0x9b348
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::FloatingPoint<double>::fraction_bits(FloatingPoint<double> *this)

{
  fraction_bits(this);
  return;
}
