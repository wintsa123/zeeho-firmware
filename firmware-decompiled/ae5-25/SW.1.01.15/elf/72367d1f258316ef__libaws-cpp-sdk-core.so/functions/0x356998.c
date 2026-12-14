// 功能：Aws::MakeShared 为 Aws::Utils::Crypto::CRC32Impl 分配对象存储并默认构造实例，返回 shared_ptr<Aws::Utils::Crypto::CRC32Impl>。
// 名称：MakeShared<Aws::Utils::Crypto::CRC32Impl>
// 地址：0x356998
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::CRC32Impl>
   Aws::MakeShared<Aws::Utils::Crypto::CRC32Impl>(char const*) */

char * Aws::MakeShared<Aws::Utils::Crypto::CRC32Impl>(char *param_1)

{
  allocator<Aws::Utils::Crypto::CRC32Impl> aaStack_c [4];

  std::allocator<Aws::Utils::Crypto::CRC32Impl>::allocator(aaStack_c);
  std::allocate_shared<Aws::Utils::Crypto::CRC32Impl,std::allocator<Aws::Utils::Crypto::CRC32Impl>>
            ((allocator *)param_1);
  std::allocator<Aws::Utils::Crypto::CRC32Impl>::~allocator(aaStack_c);
  return param_1;
}
