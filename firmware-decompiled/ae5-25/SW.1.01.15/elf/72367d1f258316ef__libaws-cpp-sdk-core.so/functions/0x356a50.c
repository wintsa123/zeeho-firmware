// 功能：Aws::MakeShared 为 Aws::Utils::Crypto::Sha1OpenSSLImpl 分配对象存储并默认构造实例，返回 shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl>。
// 名称：MakeShared<Aws::Utils::Crypto::Sha1OpenSSLImpl>
// 地址：0x356a50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl>
   Aws::MakeShared<Aws::Utils::Crypto::Sha1OpenSSLImpl>(char const*) */

char * Aws::MakeShared<Aws::Utils::Crypto::Sha1OpenSSLImpl>(char *param_1)

{
  allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl> aaStack_c [4];

  std::allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Utils::Crypto::Sha1OpenSSLImpl,std::allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>>
            ((allocator *)param_1);
  std::allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>::~allocator(aaStack_c);
  return param_1;
}
