// 功能：通过过程链接表转发对 std::__copy_move_backward_a2 的调用。
// 名称：__copy_move_backward_a2<false,Aws::FileSystem::DirectoryEntry**,Aws::FileSystem::DirectoryEntry**>
// 地址：0x309ecc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DirectoryEntry **
std::
__copy_move_backward_a2<false,Aws::FileSystem::DirectoryEntry**,Aws::FileSystem::DirectoryEntry**>
          (DirectoryEntry **param_1,DirectoryEntry **param_2,DirectoryEntry **param_3)

{
  DirectoryEntry **ppDVar1;

  ppDVar1 = __copy_move_backward_a2<false,Aws::FileSystem::DirectoryEntry**,Aws::FileSystem::DirectoryEntry**>
                      (param_1,param_2,param_3);
  return ppDVar1;
}
