// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<unsigned_char_const*,unsigned_char*>
// 地址：0x35190c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::copy<unsigned char const*, unsigned char*>(unsigned char const*, unsigned
   char const*, unsigned char*) */

uchar * std::copy<unsigned_char_const*,unsigned_char*>(uchar *param_1,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;
  uchar *puVar2;

  puVar1 = __miter_base<unsigned_char_const*>(param_1);
  puVar2 = __miter_base<unsigned_char_const*>(param_2);
  puVar1 = __copy_move_a2<false,unsigned_char_const*,unsigned_char*>(puVar1,puVar2,param_3);
  return puVar1;
}
