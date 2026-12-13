// 功能：DeathTestImpl：写入 fd。
// 名称：write_fd
// 地址：0xbcd64
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTestImpl::write_fd() const */

undefined4 __thiscall testing::internal::DeathTestImpl::write_fd(DeathTestImpl *this)

{
  return *(undefined4 *)(this + 0x28);
}
