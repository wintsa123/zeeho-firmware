// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::FileSystem::DirectoryEntry_const&>
// 地址：0x2ea9f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DirectoryEntry * std::forward<Aws::FileSystem::DirectoryEntry_const&>(type *param_1)

{
  DirectoryEntry *pDVar1;

  pDVar1 = forward<Aws::FileSystem::DirectoryEntry_const&>(param_1);
  return pDVar1;
}
