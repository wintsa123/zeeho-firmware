// 功能：通过过程链接表转发对 std::queue::front 的调用。
// 名称：front
// 地址：0x3106c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     queue<Aws::FileSystem::DirectoryEntry,std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>>
     ::front(void)

{
  front();
  return;
}
