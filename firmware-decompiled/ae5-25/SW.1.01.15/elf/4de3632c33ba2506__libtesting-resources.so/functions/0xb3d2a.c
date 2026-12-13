// 功能：将调用转交给 internal::TestEventRepeater::set_forwarding_enabled。
// 名称：SuppressEventForwarding
// 地址：0xb3d2a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestEventListeners::SuppressEventForwarding() */

void __thiscall testing::TestEventListeners::SuppressEventForwarding(TestEventListeners *this)

{
  internal::TestEventRepeater::set_forwarding_enabled(*(TestEventRepeater **)this,false);
  return;
}
