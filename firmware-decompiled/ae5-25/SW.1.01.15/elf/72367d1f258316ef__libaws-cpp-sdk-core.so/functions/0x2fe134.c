// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Utils::Crypto::Sha256OpenSSLImpl>
// 地址：0x2fe134
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl>::
construct<Aws::Utils::Crypto::Sha256OpenSSLImpl>
          (new_allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl> *this,Sha256OpenSSLImpl *param_1)

{
  construct<Aws::Utils::Crypto::Sha256OpenSSLImpl>(this,param_1);
  return;
}
