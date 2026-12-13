// 功能：通过过程链接表转发对 std::__miter_base 的调用。
// 名称：__miter_base<Aws::FileSystem::DirectoryEntry**>
// 地址：0x30d9a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DirectoryEntry ** std::__miter_base<Aws::FileSystem::DirectoryEntry**>(DirectoryEntry **param_1)

{
  DirectoryEntry **ppDVar1;

  ppDVar1 = __miter_base<Aws::FileSystem::DirectoryEntry**>(param_1);
  return ppDVar1;
}
