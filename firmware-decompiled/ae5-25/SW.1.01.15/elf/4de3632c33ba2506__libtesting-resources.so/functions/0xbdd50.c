// 功能：TestEventRepeater：设置 forwarding_enabled。
// 名称：set_forwarding_enabled
// 地址：0xbdd50
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TestEventRepeater::set_forwarding_enabled(bool) */

void __thiscall
testing::internal::TestEventRepeater::set_forwarding_enabled(TestEventRepeater *this,bool param_1)

{
  this[4] = (TestEventRepeater)param_1;
  return;
}
