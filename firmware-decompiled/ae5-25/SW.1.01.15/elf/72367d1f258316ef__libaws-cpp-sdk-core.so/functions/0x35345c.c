// 功能：取得对象地址。
// 名称：__addressof<unsigned_char>
// 地址：0x35345c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::__addressof<unsigned char>(unsigned char&) */

uchar * std::__addressof<unsigned_char>(uchar *param_1)

{
  return param_1;
}
