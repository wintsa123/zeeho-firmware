// 功能：FloatingPoint：判断是否为 nan。
// 名称：is_nan
// 地址：0xcb70c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FloatingPoint<double>::is_nan() const */

undefined4 __thiscall testing::internal::FloatingPoint<double>::is_nan(FloatingPoint<double> *this)

{
  undefined4 uVar1;
  longlong lVar2;

  lVar2 = exponent_bits(this);
  if ((lVar2 == 0x7ff0000000000000) && (lVar2 = fraction_bits(this), lVar2 != 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
