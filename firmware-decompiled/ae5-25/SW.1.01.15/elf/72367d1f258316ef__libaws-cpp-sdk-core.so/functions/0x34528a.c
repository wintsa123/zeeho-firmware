// 功能：功能未能确认；可见对 _M_get_Tp_allocator 的调用。
// 名称：_M_get_map_allocator
// 地址：0x34528a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::_M_get_map_allocator() const */

allocator *
std::_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
_M_get_map_allocator(void)

{
  allocator *in_r0;
  _Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
  *in_r1;

  _M_get_Tp_allocator(in_r1);
  allocator<Aws::FileSystem::DirectoryEntry*>::allocator<Aws::FileSystem::DirectoryEntry>(in_r0);
  return in_r0;
}
