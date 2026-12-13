// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Utils::Crypto::MD5OpenSSLImpl>
// 地址：0x3568da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::MD5OpenSSLImpl>
   Aws::MakeShared<Aws::Utils::Crypto::MD5OpenSSLImpl>(char const*) */

char * Aws::MakeShared<Aws::Utils::Crypto::MD5OpenSSLImpl>(char *param_1)

{
  allocator<Aws::Utils::Crypto::MD5OpenSSLImpl> aaStack_c [4];

  std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Utils::Crypto::MD5OpenSSLImpl,std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>>
            ((allocator *)param_1);
  std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>::~allocator(aaStack_c);
  return param_1;
}
