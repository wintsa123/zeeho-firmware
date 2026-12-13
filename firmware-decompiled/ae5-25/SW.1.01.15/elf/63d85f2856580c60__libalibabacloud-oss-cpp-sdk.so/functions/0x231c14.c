// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::locale_const&>
// 地址：0x231c14
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::locale const& std::forward<std::locale const&>(std::remove_reference<std::locale
   const&>::type&) */

locale * std::forward<std::locale_const&>(type *param_1)

{
  return param_1;
}
