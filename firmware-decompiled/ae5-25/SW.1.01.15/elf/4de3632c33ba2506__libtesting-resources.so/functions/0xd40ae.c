// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<char_const*const&>
// 地址：0xd40ae
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char const* const& std::forward<char const* const&>(std::remove_reference<char const*
   const&>::type&) */

char ** std::forward<char_const*const&>(type *param_1)

{
  return (char **)param_1;
}
