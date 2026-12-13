// 功能：通过过程链接表转发对 testing::internal::TestEventRepeater::set_forwarding_enabled 的调用。
// 名称：set_forwarding_enabled
// 地址：0x998b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::TestEventRepeater::set_forwarding_enabled(TestEventRepeater *this,bool param_1)

{
  set_forwarding_enabled(this,param_1);
  return;
}
