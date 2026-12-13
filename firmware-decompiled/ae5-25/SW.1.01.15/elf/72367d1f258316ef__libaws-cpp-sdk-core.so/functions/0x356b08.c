// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>
// 地址：0x356b08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>
   Aws::MakeShared<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>(char const*) */

char * Aws::MakeShared<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>(char *param_1)

{
  allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl> aaStack_c [4];

  std::allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl,std::allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>>
            ((allocator *)param_1);
  std::allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>::~allocator(aaStack_c);
  return param_1;
}
