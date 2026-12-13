// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<false,unsigned_char_const*,unsigned_char*>
// 地址：0x1a3c22
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::__copy_move_a<false, unsigned char const*, unsigned char*>(unsigned char
   const*, unsigned char const*, unsigned char*) */

uchar * std::__copy_move_a<false,unsigned_char_const*,unsigned_char*>
                  (uchar *param_1,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;

  puVar1 = __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>
                     (param_1,param_2,param_3);
  return puVar1;
}
