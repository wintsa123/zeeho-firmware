// 功能：功能未能确认。
// 名称：__uninit_default_n<unsigned_char*,unsigned_int>
// 地址：0x1a3550
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* unsigned char* std::__uninitialized_default_n_1<true>::__uninit_default_n<unsigned char*,
   unsigned int>(unsigned char*, unsigned int) */

uchar * std::__uninitialized_default_n_1<true>::__uninit_default_n<unsigned_char*,unsigned_int>
                  (uchar *param_1,uint param_2)

{
  uchar *puVar1;
  uchar local_9;

  local_9 = '\0';
  puVar1 = fill_n<unsigned_char*,unsigned_int,unsigned_char>(param_1,param_2,&local_9);
  return puVar1;
}
