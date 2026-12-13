// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<DefaultCRC32Factory>
// 地址：0x2e80cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<DefaultCRC32Factory>>::construct<DefaultCRC32Factory>
               (allocator *param_1,DefaultCRC32Factory *param_2)

{
  construct<DefaultCRC32Factory>(param_1,param_2);
  return;
}
