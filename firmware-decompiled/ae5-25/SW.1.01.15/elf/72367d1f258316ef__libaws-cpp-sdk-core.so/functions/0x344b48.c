// 功能：std::operator-(deque_iterator, deque_iterator)：结合节点缓冲区大小与节点指针差，计算两迭代器之间的元素个数。
// 名称：operator-
// 地址：0x344b48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Deque_iterator<Aws::FileSystem::DirectoryEntry, Aws::FileSystem::DirectoryEntry&,
   Aws::FileSystem::DirectoryEntry*>::difference_type
   std::TEMPNAMEPLACEHOLDERVALUE(std::_Deque_iterator<Aws::FileSystem::DirectoryEntry,
   Aws::FileSystem::DirectoryEntry&, Aws::FileSystem::DirectoryEntry*> const&,
   std::_Deque_iterator<Aws::FileSystem::DirectoryEntry, Aws::FileSystem::DirectoryEntry&,
   Aws::FileSystem::DirectoryEntry*> const&) */

int std::operator-(_Deque_iterator *param_1,_Deque_iterator *param_2)

{
  int iVar1;

  iVar1 = _Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
          ::_S_buffer_size();
  return ((*(int *)(param_1 + 0xc) - *(int *)(param_2 + 0xc) >> 2) + -1) * iVar1 +
         (*(int *)param_1 - *(int *)(param_1 + 4) >> 6) +
         (*(int *)(param_2 + 8) - *(int *)param_2 >> 6);
}
