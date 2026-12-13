// 功能：通过过程链接表转发对 testing::internal::DeathTestImpl::set_outcome 的调用。
// 名称：set_outcome
// 地址：0x936dc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::DeathTestImpl::set_outcome(void)

{
  set_outcome();
  return;
}
