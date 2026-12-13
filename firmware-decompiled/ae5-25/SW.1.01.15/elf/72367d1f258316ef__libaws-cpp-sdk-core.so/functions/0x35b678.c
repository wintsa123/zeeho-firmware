// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x35b678
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>::allocator(std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>
   const&) */

allocator * std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
