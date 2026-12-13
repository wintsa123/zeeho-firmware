// 功能：构造 FloatingPoint 对象。
// 名称：FloatingPoint
// 地址：0xc65da
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FloatingPoint<double>::FloatingPoint(double const&) */

FloatingPoint<double> * __thiscall
testing::internal::FloatingPoint<double>::FloatingPoint(FloatingPoint<double> *this,double *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)((int)param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
