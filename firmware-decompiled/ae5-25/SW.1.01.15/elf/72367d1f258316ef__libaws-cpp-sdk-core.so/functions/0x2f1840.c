// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<DefaultSHA1Factory>
// 地址：0x2f1840
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<DefaultSHA1Factory>>::construct<DefaultSHA1Factory>
               (allocator *param_1,DefaultSHA1Factory *param_2)

{
  construct<DefaultSHA1Factory>(param_1,param_2);
  return;
}
