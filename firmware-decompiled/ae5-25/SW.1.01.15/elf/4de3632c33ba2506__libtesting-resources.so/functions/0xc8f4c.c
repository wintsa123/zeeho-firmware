// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<char*>
// 地址：0xc8f4c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char*&& std::forward<char*>(std::remove_reference<char*>::type&) */

char ** std::forward<char*>(type *param_1)

{
  return (char **)param_1;
}
