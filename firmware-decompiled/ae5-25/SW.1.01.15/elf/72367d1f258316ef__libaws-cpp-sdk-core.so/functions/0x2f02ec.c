// 功能：通过过程链接表转发对 std::queue::size 的调用。
// 名称：size
// 地址：0x2f02ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
queue<Aws::FileSystem::DirectoryEntry,std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>>
::size(queue<Aws::FileSystem::DirectoryEntry,std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>>
       *this)

{
  size(this);
  return;
}
