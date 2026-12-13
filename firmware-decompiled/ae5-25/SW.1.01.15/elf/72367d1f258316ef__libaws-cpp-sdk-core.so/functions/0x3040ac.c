// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Utils::Crypto::Sha1OpenSSLImpl>
// 地址：0x3040ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>>::
     construct<Aws::Utils::Crypto::Sha1OpenSSLImpl>(allocator *param_1,Sha1OpenSSLImpl *param_2)

{
  construct<Aws::Utils::Crypto::Sha1OpenSSLImpl>(param_1,param_2);
  return;
}
