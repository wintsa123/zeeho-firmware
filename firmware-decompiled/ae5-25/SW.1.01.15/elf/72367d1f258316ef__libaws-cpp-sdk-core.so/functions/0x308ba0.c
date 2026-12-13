// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<DefaultCRC32CFactory>
// 地址：0x308ba0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<DefaultCRC32CFactory>>::destroy<DefaultCRC32CFactory>
               (allocator *param_1,DefaultCRC32CFactory *param_2)

{
  destroy<DefaultCRC32CFactory>(param_1,param_2);
  return;
}
