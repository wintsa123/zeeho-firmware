// 功能：deque：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x34579a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::max_size() const */

undefined4 __thiscall
std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
max_size(deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
         *this)

{
  allocator *paVar1;
  undefined4 uVar2;

  paVar1 = (allocator *)
           _Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
           ::_M_get_Tp_allocator
                     ((_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                       *)this);
  uVar2 = _S_max_size(paVar1);
  return uVar2;
}
