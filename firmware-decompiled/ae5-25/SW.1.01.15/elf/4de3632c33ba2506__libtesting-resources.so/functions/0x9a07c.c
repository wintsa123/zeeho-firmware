// 功能：通过过程链接表转发对 testing::internal::DeathTestImpl::write_fd 的调用。
// 名称：write_fd
// 地址：0x9a07c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::DeathTestImpl::write_fd(DeathTestImpl *this)

{
  write_fd(this);
  return;
}
