// 功能：功能未能确认；可见返回表达式 param_1 + param_2。
// 名称：__fill_n_a<unsigned_int,unsigned_char>
// 地址：0x1a3bc4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* __gnu_cxx::__enable_if<std::__is_byte<unsigned char>::__value, unsigned char*>::__type
   std::__fill_n_a<unsigned int, unsigned char>(unsigned char*, unsigned int, unsigned char const&)
    */

uchar * std::__fill_n_a<unsigned_int,unsigned_char>(uchar *param_1,uint param_2,uchar *param_3)

{
  __fill_a<unsigned_char>(param_1,param_1 + param_2,param_3);
  return param_1 + param_2;
}
