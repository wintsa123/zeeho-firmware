// 功能：将调用转交给 internal::TestEventRepeater::Append。
// 名称：Append
// 地址：0xb3bfe
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestEventListeners::Append(testing::TestEventListener*) */

void __thiscall
testing::TestEventListeners::Append(TestEventListeners *this,TestEventListener *param_1)

{
  internal::TestEventRepeater::Append(*(TestEventRepeater **)this,param_1);
  return;
}
