// 功能：通过过程链接表转发对 std::deque::_M_reserve_map_at_back 的调用。
// 名称：_M_reserve_map_at_back
// 地址：0x2ea238
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
_M_reserve_map_at_back
          (deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
           *this,uint param_1)

{
  _M_reserve_map_at_back(this,param_1);
  return;
}
