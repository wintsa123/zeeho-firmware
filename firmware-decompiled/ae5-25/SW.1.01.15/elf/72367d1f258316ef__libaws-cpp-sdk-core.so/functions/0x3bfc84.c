// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::FileSystem::PosixDirectory*&>
// 地址：0x3bfc84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::FileSystem::PosixDirectory*&>::type&&
   std::move<Aws::FileSystem::PosixDirectory*&>(Aws::FileSystem::PosixDirectory*&) */

type * std::move<Aws::FileSystem::PosixDirectory*&>(PosixDirectory **param_1)

{
  return (type *)param_1;
}
