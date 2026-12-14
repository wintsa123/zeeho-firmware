// 功能：实现 uninitialized_fill_n<unsigned_char*,unsigned_int,unsigned_char>：处理相关业务逻辑；调用 std::uninitialized_fill_n<unsigned char*, unsigned int, unsigned char>、std::uninitialized_fill_n<unsigned_char*,unsigned_int,unsigned_char>、__uninit_fill_n<unsigned_char*,unsigne…
// 名称：uninitialized_fill_n<unsigned_char*,unsigned_int,unsigned_char>
// 地址：0x1a5a98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::uninitialized_fill_n<unsigned char*, unsigned int, unsigned char>(unsigned
   char*, unsigned int, unsigned char const&) */

uchar * std::uninitialized_fill_n<unsigned_char*,unsigned_int,unsigned_char>
                  (uchar *param_1,uint param_2,uchar *param_3)

{
  uchar *puVar1;

  puVar1 = __uninitialized_fill_n<true>::__uninit_fill_n<unsigned_char*,unsigned_int,unsigned_char>
                     (param_1,param_2,param_3);
  return puVar1;
}
