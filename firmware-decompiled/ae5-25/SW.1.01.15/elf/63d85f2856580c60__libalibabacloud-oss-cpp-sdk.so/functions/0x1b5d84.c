// 功能：功能未能确认。
// 名称：__equal_aux<unsigned_char_const*,unsigned_char_const*>
// 地址：0x1b5d84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::__equal_aux<unsigned char const*, unsigned char const*>(unsigned char const*, unsigned
   char const*, unsigned char const*) */

bool std::__equal_aux<unsigned_char_const*,unsigned_char_const*>
               (uchar *param_1,uchar *param_2,uchar *param_3)

{
  bool bVar1;

  bVar1 = __equal<true>::equal<unsigned_char>(param_1,param_2,param_3);
  return bVar1;
}
