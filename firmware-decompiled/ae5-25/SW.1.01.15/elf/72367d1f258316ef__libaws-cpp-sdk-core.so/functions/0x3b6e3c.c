// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Utils::Crypto::CRC32>
// 地址：0x3b6e3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::CRC32> Aws::MakeShared<Aws::Utils::Crypto::CRC32>(char
   const*) */

char * Aws::MakeShared<Aws::Utils::Crypto::CRC32>(char *param_1)

{
  allocator<Aws::Utils::Crypto::CRC32> aaStack_c [4];

  std::allocator<Aws::Utils::Crypto::CRC32>::allocator(aaStack_c);
  std::allocate_shared<Aws::Utils::Crypto::CRC32,std::allocator<Aws::Utils::Crypto::CRC32>>
            ((allocator *)param_1);
  std::allocator<Aws::Utils::Crypto::CRC32>::~allocator(aaStack_c);
  return param_1;
}
