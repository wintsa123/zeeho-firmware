// 功能：Aws::MakeShared 为 Aws::Utils::Crypto::CRC32CImpl 分配对象存储并默认构造实例，返回 shared_ptr<Aws::Utils::Crypto::CRC32CImpl>。
// 名称：MakeShared<Aws::Utils::Crypto::CRC32CImpl>
// 地址：0x3569f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::CRC32CImpl>
   Aws::MakeShared<Aws::Utils::Crypto::CRC32CImpl>(char const*) */

char * Aws::MakeShared<Aws::Utils::Crypto::CRC32CImpl>(char *param_1)

{
  allocator<Aws::Utils::Crypto::CRC32CImpl> aaStack_c [4];

  std::allocator<Aws::Utils::Crypto::CRC32CImpl>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Utils::Crypto::CRC32CImpl,std::allocator<Aws::Utils::Crypto::CRC32CImpl>>
            ((allocator *)param_1);
  std::allocator<Aws::Utils::Crypto::CRC32CImpl>::~allocator(aaStack_c);
  return param_1;
}
