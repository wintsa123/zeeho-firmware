// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<unsigned_char_const&>
// 地址：0x1a59c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char const& std::forward<unsigned char const&>(std::remove_reference<unsigned char
   const&>::type&) */

uchar * std::forward<unsigned_char_const&>(type *param_1)

{
  return (uchar *)param_1;
}
