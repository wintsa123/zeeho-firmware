// 功能：通过过程链接表转发对 std::__copy_move_a 的调用。
// 名称：__copy_move_a<false,unsigned_char_const*,unsigned_char*>
// 地址：0x15b668
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * std::__copy_move_a<false,unsigned_char_const*,unsigned_char*>
                  (uchar *param_1,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;

  puVar1 = __copy_move_a<false,unsigned_char_const*,unsigned_char*>(param_1,param_2,param_3);
  return puVar1;
}
