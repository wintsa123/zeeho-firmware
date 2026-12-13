// 功能：DeathTestImpl：设置 status。
// 名称：set_status
// 地址：0xbcce0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTestImpl::set_status(int) */

void __thiscall testing::internal::DeathTestImpl::set_status(DeathTestImpl *this,int param_1)

{
  *(int *)(this + 0x1c) = param_1;
  return;
}
