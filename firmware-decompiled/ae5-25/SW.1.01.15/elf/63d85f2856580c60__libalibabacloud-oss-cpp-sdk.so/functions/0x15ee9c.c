// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator
// 地址：0x15ee9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::allocator<char>::allocator(allocator *param_1)

{
  allocator(param_1);
  return;
}
