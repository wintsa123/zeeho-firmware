// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<unsigned_int*>,unsigned_int*>
// 地址：0x167104
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint * std::uninitialized_copy<std::move_iterator<unsigned_int*>,unsigned_int*>(void)

{
  uint *puVar1;

  puVar1 = uninitialized_copy<std::move_iterator<unsigned_int*>,unsigned_int*>();
  return puVar1;
}
