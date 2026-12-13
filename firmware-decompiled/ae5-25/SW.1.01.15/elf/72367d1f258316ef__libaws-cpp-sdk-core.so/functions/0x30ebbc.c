// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<DefaultAES_CBCFactory>
// 地址：0x30ebbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<DefaultAES_CBCFactory>>::construct<DefaultAES_CBCFactory>
               (allocator *param_1,DefaultAES_CBCFactory *param_2)

{
  construct<DefaultAES_CBCFactory>(param_1,param_2);
  return;
}
