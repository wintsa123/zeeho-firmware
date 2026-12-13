// 功能：原样返回传入的 param_1。
// 名称：__niter_base<Aws::FileSystem::DirectoryEntry**>
// 地址：0x345fb2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::FileSystem::DirectoryEntry**
   std::__niter_base<Aws::FileSystem::DirectoryEntry**>(Aws::FileSystem::DirectoryEntry**) */

DirectoryEntry ** std::__niter_base<Aws::FileSystem::DirectoryEntry**>(DirectoryEntry **param_1)

{
  return param_1;
}
