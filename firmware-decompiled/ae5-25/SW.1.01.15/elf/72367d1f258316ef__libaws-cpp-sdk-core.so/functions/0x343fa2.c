// 功能：构造 deque 对象。
// 名称：deque
// 地址：0x343fa2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::deque() */

deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>> * __thiscall
std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::deque
          (deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
           *this)

{
  _Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
  _Deque_base((_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
               *)this);
  return this;
}
