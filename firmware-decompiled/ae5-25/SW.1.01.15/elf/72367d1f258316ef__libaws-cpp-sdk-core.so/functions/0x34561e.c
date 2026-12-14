// 功能：_Deque_base 的 _M_allocate_map：按节点指针个数调用节点指针分配器 allocate，返回指针数组首地址。
// 名称：_M_allocate_map
// 地址：0x34561e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::_M_allocate_map(unsigned int) */

undefined4 __thiscall
std::_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
_M_allocate_map(_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                *this,uint param_1)

{
  undefined4 uVar1;
  allocator aaStack_14 [8];

  _M_get_map_allocator();
  uVar1 = allocator_traits<std::allocator<Aws::FileSystem::DirectoryEntry*>>::allocate
                    (aaStack_14,param_1);
  allocator<Aws::FileSystem::DirectoryEntry*>::~allocator
            ((allocator<Aws::FileSystem::DirectoryEntry*> *)aaStack_14);
  return uVar1;
}
