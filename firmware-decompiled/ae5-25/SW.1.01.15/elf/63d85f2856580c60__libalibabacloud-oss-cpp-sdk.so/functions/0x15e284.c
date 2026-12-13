// 功能：通过过程链接表转发对 std::__miter_base 的调用。
// 名称：__miter_base<unsigned_char*>
// 地址：0x15e284
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * std::__miter_base<unsigned_char*>(uchar *param_1)

{
  uchar *puVar1;

  puVar1 = __miter_base<unsigned_char*>(param_1);
  return puVar1;
}
