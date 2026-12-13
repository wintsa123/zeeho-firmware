// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x357964
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>::~allocator() */

allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl> * __thiscall
std::allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>::~allocator
          (allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl> *this)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>::~new_allocator
            ((new_allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl> *)this);
  return this;
}
