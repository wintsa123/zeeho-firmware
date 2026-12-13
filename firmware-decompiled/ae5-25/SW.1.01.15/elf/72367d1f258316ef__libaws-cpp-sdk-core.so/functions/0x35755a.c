// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x35755a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>::~allocator() */

allocator<Aws::Utils::Crypto::MD5OpenSSLImpl> * __thiscall
std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>::~allocator
          (allocator<Aws::Utils::Crypto::MD5OpenSSLImpl> *this)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>::~new_allocator
            ((new_allocator<Aws::Utils::Crypto::MD5OpenSSLImpl> *)this);
  return this;
}
