// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<unsigned_int_const&>
// 地址：0x16a71c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint * std::forward<unsigned_int_const&>(type *param_1)

{
  uint *puVar1;

  puVar1 = forward<unsigned_int_const&>(param_1);
  return puVar1;
}
