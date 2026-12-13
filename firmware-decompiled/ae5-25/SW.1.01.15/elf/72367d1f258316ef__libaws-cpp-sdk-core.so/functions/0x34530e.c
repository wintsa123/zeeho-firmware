// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::FileSystem::DirectoryEntry>
// 地址：0x34530e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::FileSystem::DirectoryEntry&&
   std::forward<Aws::FileSystem::DirectoryEntry>(std::remove_reference<Aws::FileSystem::DirectoryEntry>::type&)
    */

DirectoryEntry * std::forward<Aws::FileSystem::DirectoryEntry>(type *param_1)

{
  return (DirectoryEntry *)param_1;
}
