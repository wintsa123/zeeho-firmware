// 功能：返回表达式 (ulonglong)(*(uint *)(this + 4) & 0x7ff00000) << 0x20 的值。
// 名称：exponent_bits
// 地址：0xcee44
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FloatingPoint<double>::exponent_bits() const */

longlong __thiscall
testing::internal::FloatingPoint<double>::exponent_bits(FloatingPoint<double> *this)

{
  return (ulonglong)(*(uint *)(this + 4) & 0x7ff00000) << 0x20;
}
