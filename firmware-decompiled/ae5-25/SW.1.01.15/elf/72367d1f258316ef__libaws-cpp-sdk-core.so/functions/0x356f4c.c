// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
// 地址：0x356f4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
   Aws::MakeShared<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>(char const*) */

char * Aws::MakeShared<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>(char *param_1)

{
  allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl> aaStack_c [4];

  std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl,std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>>
            ((allocator *)param_1);
  std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::~allocator(aaStack_c);
  return param_1;
}
