// 功能：构造 FloatingPoint 对象。
// 名称：FloatingPoint
// 地址：0xc656a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FloatingPoint<float>::FloatingPoint(float const&) */

FloatingPoint<float> * __thiscall
testing::internal::FloatingPoint<float>::FloatingPoint(FloatingPoint<float> *this,float *param_1)

{
  *(float *)this = *param_1;
  return this;
}
