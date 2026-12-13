// 功能：功能未能确认。
// 名称：__uninit_copy<unsigned_char_const*,unsigned_char*>
// 地址：0x3682dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* unsigned char* std::__uninitialized_copy<true>::__uninit_copy<unsigned char const*, unsigned
   char*>(unsigned char const*, unsigned char const*, unsigned char*) */

uchar * std::__uninitialized_copy<true>::__uninit_copy<unsigned_char_const*,unsigned_char*>
                  (uchar *param_1,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;

  puVar1 = copy<unsigned_char_const*,unsigned_char*>(param_1,param_2,param_3);
  return puVar1;
}
