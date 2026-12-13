// 功能：FloatingPoint：判断是否为 nan。
// 名称：is_nan
// 地址：0xcb6a4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FloatingPoint<float>::is_nan() const */

undefined4 __thiscall testing::internal::FloatingPoint<float>::is_nan(FloatingPoint<float> *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = exponent_bits(this);
  if ((iVar1 == 0x7f800000) && (iVar1 = fraction_bits(this), iVar1 != 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
