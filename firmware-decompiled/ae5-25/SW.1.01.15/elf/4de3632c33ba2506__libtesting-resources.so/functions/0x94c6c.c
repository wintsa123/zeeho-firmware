// 功能：通过过程链接表转发对 testing::internal::InternalRunDeathTestFlag::write_fd 的调用。
// 名称：write_fd
// 地址：0x94c6c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::InternalRunDeathTestFlag::write_fd(InternalRunDeathTestFlag *this)

{
  write_fd(this);
  return;
}
