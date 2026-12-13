// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Utils::Crypto::CRC32C>
// 地址：0x3b6e98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::CRC32C> Aws::MakeShared<Aws::Utils::Crypto::CRC32C>(char
   const*) */

char * Aws::MakeShared<Aws::Utils::Crypto::CRC32C>(char *param_1)

{
  allocator<Aws::Utils::Crypto::CRC32C> aaStack_c [4];

  std::allocator<Aws::Utils::Crypto::CRC32C>::allocator(aaStack_c);
  std::allocate_shared<Aws::Utils::Crypto::CRC32C,std::allocator<Aws::Utils::Crypto::CRC32C>>
            ((allocator *)param_1);
  std::allocator<Aws::Utils::Crypto::CRC32C>::~allocator(aaStack_c);
  return param_1;
}
