// 功能：构造 _Deque_iterator 对象。
// 名称：_Deque_iterator
// 地址：0x3455f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_iterator<Aws::FileSystem::DirectoryEntry, Aws::FileSystem::DirectoryEntry&,
   Aws::FileSystem::DirectoryEntry*>::_Deque_iterator() */

_Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
* __thiscall
std::
_Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
::_Deque_iterator(_Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
                  *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return this;
}
