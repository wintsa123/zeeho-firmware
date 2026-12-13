// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<DefaultAES_KeyWrapFactory>
// 地址：0x30e85c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<DefaultAES_KeyWrapFactory>>::
     destroy<DefaultAES_KeyWrapFactory>(allocator *param_1,DefaultAES_KeyWrapFactory *param_2)

{
  destroy<DefaultAES_KeyWrapFactory>(param_1,param_2);
  return;
}
