// 功能：通过过程链接表转发对 testing::internal::DeathTestImpl::spawned 的调用。
// 名称：spawned
// 地址：0x999c8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::DeathTestImpl::spawned(DeathTestImpl *this)

{
  spawned(this);
  return;
}
