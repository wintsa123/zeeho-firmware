// 功能：构造 KilledBySignal 对象。
// 名称：KilledBySignal
// 地址：0xa06a2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::KilledBySignal::KilledBySignal(int) */

KilledBySignal * __thiscall
testing::KilledBySignal::KilledBySignal(KilledBySignal *this,int param_1)

{
  *(int *)this = param_1;
  return this;
}
