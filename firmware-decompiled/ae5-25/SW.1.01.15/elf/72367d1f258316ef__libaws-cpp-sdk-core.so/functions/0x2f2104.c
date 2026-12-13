// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<unsigned_char>
// 地址：0x2f2104
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * std::__addressof<unsigned_char>(uchar *param_1)

{
  uchar *puVar1;

  puVar1 = __addressof<unsigned_char>(param_1);
  return puVar1;
}
