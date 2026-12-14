// 功能：_Deque_base 的 _M_destroy_nodes：从首节点到末节点遍历并调用 _M_deallocate_node 释放每个缓冲区节点。
// 名称：_M_destroy_nodes
// 地址：0x3449d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::_M_destroy_nodes(Aws::FileSystem::DirectoryEntry**, Aws::FileSystem::DirectoryEntry**) */

void __thiscall
std::_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
_M_destroy_nodes(_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                 *this,DirectoryEntry **param_1,DirectoryEntry **param_2)

{
  DirectoryEntry **local_c;

  for (local_c = param_1; local_c < param_2; local_c = local_c + 1) {
    _M_deallocate_node(this,*local_c);
  }
  return;
}
