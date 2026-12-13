// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
// 地址：0x3450a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry>&
   std::forward<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>&>(std::remove_reference<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>&>::type&) */

pair * std::forward<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
                 (type *param_1)

{
  return (pair *)param_1;
}
