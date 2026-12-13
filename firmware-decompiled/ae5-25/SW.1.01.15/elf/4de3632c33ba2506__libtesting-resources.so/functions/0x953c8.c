// 功能：通过过程链接表转发对 testing::internal::DeathTestImpl::set_status 的调用。
// 名称：set_status
// 地址：0x953c8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::DeathTestImpl::set_status(DeathTestImpl *this,int param_1)

{
  set_status(this,param_1);
  return;
}
