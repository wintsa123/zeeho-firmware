// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<DefaultSHA256Factory>
// 地址：0x30ff24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<DefaultSHA256Factory>>::construct<DefaultSHA256Factory>
               (allocator *param_1,DefaultSHA256Factory *param_2)

{
  construct<DefaultSHA256Factory>(param_1,param_2);
  return;
}
