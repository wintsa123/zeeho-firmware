// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<Aws::FileSystem::DirectoryEntry**>
// 地址：0x345fec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::FileSystem::DirectoryEntry**
   std::__niter_wrap<Aws::FileSystem::DirectoryEntry**>(Aws::FileSystem::DirectoryEntry** const&,
   Aws::FileSystem::DirectoryEntry**) */

DirectoryEntry **
std::__niter_wrap<Aws::FileSystem::DirectoryEntry**>
          (DirectoryEntry ***param_1,DirectoryEntry **param_2)

{
  return param_2;
}
