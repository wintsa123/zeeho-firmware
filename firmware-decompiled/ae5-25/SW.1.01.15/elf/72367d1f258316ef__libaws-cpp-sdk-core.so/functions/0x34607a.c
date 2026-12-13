// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_b<Aws::FileSystem::DirectoryEntry*>
// 地址：0x34607a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::DirectoryEntry** std::__copy_move_backward<false, true,
   std::random_access_iterator_tag>::__copy_move_b<Aws::FileSystem::DirectoryEntry*>(Aws::FileSystem::DirectoryEntry*
   const*, Aws::FileSystem::DirectoryEntry* const*, Aws::FileSystem::DirectoryEntry**) */

DirectoryEntry **
std::__copy_move_backward<false,true,std::random_access_iterator_tag>::
__copy_move_b<Aws::FileSystem::DirectoryEntry*>
          (DirectoryEntry **param_1,DirectoryEntry **param_2,DirectoryEntry **param_3)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove(param_3 + -iVar1,param_1,iVar1 << 2);
  }
  return param_3 + -iVar1;
}
