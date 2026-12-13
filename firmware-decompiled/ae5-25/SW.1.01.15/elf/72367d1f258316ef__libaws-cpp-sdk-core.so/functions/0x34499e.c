// 功能：构造 _Deque_base 对象。
// 名称：_Deque_base
// 地址：0x34499e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::_Deque_base() */

_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>> *
__thiscall
std::_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
_Deque_base(_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
            *this)

{
  _Deque_impl::_Deque_impl((_Deque_impl *)this);
  _M_initialize_map(this,0);
  return this;
}
