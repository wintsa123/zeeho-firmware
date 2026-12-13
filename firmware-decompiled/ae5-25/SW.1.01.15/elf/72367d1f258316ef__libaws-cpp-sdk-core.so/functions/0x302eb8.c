// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::FileSystem::Directory*&>
// 地址：0x302eb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Directory ** std::forward<Aws::FileSystem::Directory*&>(type *param_1)

{
  Directory **ppDVar1;

  ppDVar1 = forward<Aws::FileSystem::Directory*&>(param_1);
  return ppDVar1;
}
