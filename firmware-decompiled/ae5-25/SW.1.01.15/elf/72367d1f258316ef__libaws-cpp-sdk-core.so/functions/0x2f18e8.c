// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Utils::Crypto::CRC32Impl>
// 地址：0x2f18e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::CRC32Impl>>::
     construct<Aws::Utils::Crypto::CRC32Impl>(allocator *param_1,CRC32Impl *param_2)

{
  construct<Aws::Utils::Crypto::CRC32Impl>(param_1,param_2);
  return;
}
