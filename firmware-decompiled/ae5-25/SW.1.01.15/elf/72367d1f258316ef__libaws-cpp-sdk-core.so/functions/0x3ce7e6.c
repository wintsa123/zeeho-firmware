// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::FileSystem::Directory*&>
// 地址：0x3ce7e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::FileSystem::Directory*&
   std::forward<Aws::FileSystem::Directory*&>(std::remove_reference<Aws::FileSystem::Directory*&>::type&)
    */

Directory ** std::forward<Aws::FileSystem::Directory*&>(type *param_1)

{
  return (Directory **)param_1;
}
