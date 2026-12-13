// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x357e9e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::allocator() */

allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl> * __thiscall
std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::allocator
          (allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl> *this)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::new_allocator
            ((new_allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl> *)this);
  return this;
}
