// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::FileSystem::DirectoryEntry**>
// 地址：0x2f1360
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DirectoryEntry ** std::__niter_base<Aws::FileSystem::DirectoryEntry**>(DirectoryEntry **param_1)

{
  DirectoryEntry **ppDVar1;

  ppDVar1 = __niter_base<Aws::FileSystem::DirectoryEntry**>(param_1);
  return ppDVar1;
}
