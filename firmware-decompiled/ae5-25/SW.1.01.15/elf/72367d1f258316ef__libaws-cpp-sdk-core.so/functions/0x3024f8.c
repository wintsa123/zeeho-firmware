// 功能：通过过程链接表转发对 std::__miter_base 的调用。
// 名称：__miter_base<unsigned_char_const*>
// 地址：0x3024f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * std::__miter_base<unsigned_char_const*>(uchar *param_1)

{
  uchar *puVar1;

  puVar1 = __miter_base<unsigned_char_const*>(param_1);
  return puVar1;
}
