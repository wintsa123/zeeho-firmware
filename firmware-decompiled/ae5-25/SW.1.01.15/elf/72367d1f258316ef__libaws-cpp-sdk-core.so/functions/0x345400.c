// 功能：deque 迭代器 _M_set_node：按缓冲区大小设置当前节点的 first/last，并让 cur 指向新节点的对应元素。
// 名称：_M_set_node
// 地址：0x345400
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_iterator<Aws::FileSystem::DirectoryEntry, Aws::FileSystem::DirectoryEntry&,
   Aws::FileSystem::DirectoryEntry*>::_M_set_node(Aws::FileSystem::DirectoryEntry**) */

void __thiscall
std::
_Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
::_M_set_node(_Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
              *this,DirectoryEntry **param_1)

{
  int iVar1;
  int iVar2;

  *(DirectoryEntry ***)(this + 0xc) = param_1;
  *(DirectoryEntry **)(this + 4) = *param_1;
  iVar2 = *(int *)(this + 4);
  iVar1 = _S_buffer_size();
  *(int *)(this + 8) = iVar2 + iVar1 * 0x40;
  return;
}
