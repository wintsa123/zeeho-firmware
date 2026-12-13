// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::FileSystem::DirectoryEntry_const&>
// 地址：0x344172
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::FileSystem::DirectoryEntry const& std::forward<Aws::FileSystem::DirectoryEntry
   const&>(std::remove_reference<Aws::FileSystem::DirectoryEntry const&>::type&) */

DirectoryEntry * std::forward<Aws::FileSystem::DirectoryEntry_const&>(type *param_1)

{
  return (DirectoryEntry *)param_1;
}
