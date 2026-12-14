// 功能：将 const unsigned char* 区间复制构造到未初始化存储，返回目标区末尾迭代器。
// 名称：uninitialized_copy<unsigned_char_const*,unsigned_char*>
// 地址：0x36824e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::uninitialized_copy<unsigned char const*, unsigned char*>(unsigned char
   const*, unsigned char const*, unsigned char*) */

uchar * std::uninitialized_copy<unsigned_char_const*,unsigned_char*>
                  (uchar *param_1,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;

  puVar1 = __uninitialized_copy<true>::__uninit_copy<unsigned_char_const*,unsigned_char*>
                     (param_1,param_2,param_3);
  return puVar1;
}
