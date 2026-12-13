// 功能：功能未能确认；可见对 __deque_buf_size、allocate 的调用。
// 名称：_M_allocate_node
// 地址：0x3457f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::_M_allocate_node() */

undefined4 __thiscall
std::_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
_M_allocate_node(_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                 *this)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = __deque_buf_size(0x40);
  uVar2 = allocator_traits<std::allocator<Aws::FileSystem::DirectoryEntry>>::allocate
                    ((allocator *)this,uVar1);
  return uVar2;
}
