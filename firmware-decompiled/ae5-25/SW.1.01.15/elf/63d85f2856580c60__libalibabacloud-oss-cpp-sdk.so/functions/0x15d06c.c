// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<long>
// 地址：0x15d06c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator<long*>::allocator<long>(allocator *param_1)

{
  allocator<long>(param_1);
  return;
}
