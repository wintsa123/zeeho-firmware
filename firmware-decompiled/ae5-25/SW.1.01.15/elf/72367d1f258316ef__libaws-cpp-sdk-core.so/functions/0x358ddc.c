// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x358ddc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::~new_allocator() */

new_allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl> * __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::~new_allocator
          (new_allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl> *this)

{
  return this;
}
