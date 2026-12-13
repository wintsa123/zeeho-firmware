// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<Aws::FileSystem::DirectoryEntry*>
// 地址：0x2ea40c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

DirectoryEntry **
std::__copy_move<false,true,std::random_access_iterator_tag>::
__copy_m<Aws::FileSystem::DirectoryEntry*>
          (DirectoryEntry **param_1,DirectoryEntry **param_2,DirectoryEntry **param_3)

{
  DirectoryEntry **ppDVar1;

  ppDVar1 = __copy_m<Aws::FileSystem::DirectoryEntry*>(param_1,param_2,param_3);
  return ppDVar1;
}
