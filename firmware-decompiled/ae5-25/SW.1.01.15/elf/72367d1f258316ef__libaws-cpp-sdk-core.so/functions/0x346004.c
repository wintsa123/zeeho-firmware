// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_backward_a<false,Aws::FileSystem::DirectoryEntry**,Aws::FileSystem::DirectoryEntry**>
// 地址：0x346004
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::FileSystem::DirectoryEntry** std::__copy_move_backward_a<false,
   Aws::FileSystem::DirectoryEntry**,
   Aws::FileSystem::DirectoryEntry**>(Aws::FileSystem::DirectoryEntry**,
   Aws::FileSystem::DirectoryEntry**, Aws::FileSystem::DirectoryEntry**) */

DirectoryEntry **
std::
__copy_move_backward_a<false,Aws::FileSystem::DirectoryEntry**,Aws::FileSystem::DirectoryEntry**>
          (DirectoryEntry **param_1,DirectoryEntry **param_2,DirectoryEntry **param_3)

{
  DirectoryEntry **ppDVar1;

  ppDVar1 = __copy_move_backward<false,true,std::random_access_iterator_tag>::
            __copy_move_b<Aws::FileSystem::DirectoryEntry*>(param_1,param_2,param_3);
  return ppDVar1;
}
