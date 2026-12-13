// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Utils::Crypto::CRC32C>
// 地址：0x30039c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::CRC32C>>::
     destroy<Aws::Utils::Crypto::CRC32C>(allocator *param_1,CRC32C *param_2)

{
  destroy<Aws::Utils::Crypto::CRC32C>(param_1,param_2);
  return;
}
