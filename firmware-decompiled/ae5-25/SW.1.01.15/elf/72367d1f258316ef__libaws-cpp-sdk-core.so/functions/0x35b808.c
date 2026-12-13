// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x35b808
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::Crypto::CRC32Impl>::allocator(std::allocator<Aws::Utils::Crypto::CRC32Impl>
   const&) */

allocator * std::allocator<Aws::Utils::Crypto::CRC32Impl>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32Impl>::new_allocator((new_allocator *)param_1);
  return param_1;
}
