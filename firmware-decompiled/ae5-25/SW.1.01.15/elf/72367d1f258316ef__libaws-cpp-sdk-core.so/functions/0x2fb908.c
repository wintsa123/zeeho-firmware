// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<DefaultAES_CTRFactory>
// 地址：0x2fb908
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<DefaultAES_CTRFactory>>::destroy<DefaultAES_CTRFactory>
               (allocator *param_1,DefaultAES_CTRFactory *param_2)

{
  destroy<DefaultAES_CTRFactory>(param_1,param_2);
  return;
}
