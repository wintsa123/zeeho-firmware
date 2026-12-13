// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>
// 地址：0x2ee4d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>>::
     construct<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>
               (allocator *param_1,Sha256HMACOpenSSLImpl *param_2)

{
  construct<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>(param_1,param_2);
  return;
}
