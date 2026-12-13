// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<unsigned_char*&>
// 地址：0x34b7fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char*& std::forward<unsigned char*&>(std::remove_reference<unsigned char*&>::type&) */

uchar ** std::forward<unsigned_char*&>(type *param_1)

{
  return (uchar **)param_1;
}
