// 功能：Aws::MakeShared 为 Aws::Utils::Crypto::Sha256OpenSSLImpl 分配对象存储并默认构造实例，返回 shared_ptr<Aws::Utils::Crypto::Sha256OpenSSLImpl>。
// 名称：MakeShared<Aws::Utils::Crypto::Sha256OpenSSLImpl>
// 地址：0x356aac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::Sha256OpenSSLImpl>
   Aws::MakeShared<Aws::Utils::Crypto::Sha256OpenSSLImpl>(char const*) */

char * Aws::MakeShared<Aws::Utils::Crypto::Sha256OpenSSLImpl>(char *param_1)

{
  allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl> aaStack_c [4];

  std::allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Utils::Crypto::Sha256OpenSSLImpl,std::allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl>>
            ((allocator *)param_1);
  std::allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl>::~allocator(aaStack_c);
  return param_1;
}
