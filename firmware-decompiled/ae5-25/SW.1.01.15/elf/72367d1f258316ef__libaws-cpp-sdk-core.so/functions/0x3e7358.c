// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<char_const*&&>
// 地址：0x3e7358
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char const*&& std::forward<char const*&&>(std::remove_reference<char const*&&>::type&) */

char ** std::forward<char_const*&&>(type *param_1)

{
  return (char **)param_1;
}
