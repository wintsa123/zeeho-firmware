// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>
// 地址：0x30cb7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>::
construct<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>
          (new_allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl> *this,
          Sha256HMACOpenSSLImpl *param_1)

{
  construct<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>(this,param_1);
  return;
}
