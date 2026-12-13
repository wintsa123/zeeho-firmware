// 功能：通过过程链接表转发对 testing::internal::ForkingDeathTest::set_child_pid 的调用。
// 名称：set_child_pid
// 地址：0x959d4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::ForkingDeathTest::set_child_pid(ForkingDeathTest *this,int param_1)

{
  set_child_pid(this,param_1);
  return;
}
