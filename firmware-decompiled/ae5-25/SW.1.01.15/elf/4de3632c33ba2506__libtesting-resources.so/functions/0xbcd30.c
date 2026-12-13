// 功能：DeathTestImpl：读取 fd。
// 名称：read_fd
// 地址：0xbcd30
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTestImpl::read_fd() const */

undefined4 __thiscall testing::internal::DeathTestImpl::read_fd(DeathTestImpl *this)

{
  return *(undefined4 *)(this + 0x24);
}
