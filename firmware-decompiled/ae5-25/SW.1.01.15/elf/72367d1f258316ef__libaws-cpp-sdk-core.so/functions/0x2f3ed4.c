// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<DefaultSHA1Factory>
// 地址：0x2f3ed4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<DefaultSHA1Factory>>::destroy<DefaultSHA1Factory>
               (allocator *param_1,DefaultSHA1Factory *param_2)

{
  destroy<DefaultSHA1Factory>(param_1,param_2);
  return;
}
