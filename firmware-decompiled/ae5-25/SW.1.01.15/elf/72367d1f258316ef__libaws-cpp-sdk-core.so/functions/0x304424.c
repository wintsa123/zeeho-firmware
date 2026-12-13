// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Utils::Crypto::CRC32>
// 地址：0x304424
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::CRC32>>::
     destroy<Aws::Utils::Crypto::CRC32>(allocator *param_1,CRC32 *param_2)

{
  destroy<Aws::Utils::Crypto::CRC32>(param_1,param_2);
  return;
}
