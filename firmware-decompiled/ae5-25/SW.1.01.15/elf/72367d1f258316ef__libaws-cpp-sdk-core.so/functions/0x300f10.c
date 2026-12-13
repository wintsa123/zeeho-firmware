// 功能：通过过程链接表转发对 std::deque::_M_push_back_aux 的调用。
// 名称：_M_push_back_aux<Aws::FileSystem::DirectoryEntry>
// 地址：0x300f10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
_M_push_back_aux<Aws::FileSystem::DirectoryEntry>
          (deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
           *this,DirectoryEntry *param_1)

{
  _M_push_back_aux<Aws::FileSystem::DirectoryEntry>(this,param_1);
  return;
}
