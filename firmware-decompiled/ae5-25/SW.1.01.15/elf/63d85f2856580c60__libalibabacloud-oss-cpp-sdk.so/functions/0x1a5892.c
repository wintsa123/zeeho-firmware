// 功能：实现 __uninitialized_fill_n_a<unsigned_char*,unsigned_int,unsigned_char,unsigned_char>：处理相关业务逻辑；调用 std::__uninitialized_fill_n_a<unsigned_char*,unsigned_int,unsigned_char,unsigned_char>、uninitialized_fill_n<unsigned_char*,unsigned_int,unsigned_char>。
// 名称：__uninitialized_fill_n_a<unsigned_char*,unsigned_int,unsigned_char,unsigned_char>
// 地址：0x1a5892
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::__uninitialized_fill_n_a<unsigned char*, unsigned int, unsigned char,
   unsigned char>(unsigned char*, unsigned int, unsigned char const&, std::allocator<unsigned
   char>&) */

uchar * std::__uninitialized_fill_n_a<unsigned_char*,unsigned_int,unsigned_char,unsigned_char>
                  (uchar *param_1,uint param_2,uchar *param_3,allocator *param_4)

{
  uchar *puVar1;

  puVar1 = uninitialized_fill_n<unsigned_char*,unsigned_int,unsigned_char>(param_1,param_2,param_3);
  return puVar1;
}
