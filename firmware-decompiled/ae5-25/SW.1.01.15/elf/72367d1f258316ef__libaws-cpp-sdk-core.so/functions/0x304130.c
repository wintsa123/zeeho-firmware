// 功能：通过过程链接表转发对 std::_Deque_iterator::operator* 的调用。
// 名称：operator*
// 地址：0x304130
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
::operator*(_Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
            *this)

{
  operator*(this);
  return;
}
