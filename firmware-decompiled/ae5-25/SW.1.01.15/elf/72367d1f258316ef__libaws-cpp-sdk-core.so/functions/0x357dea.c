// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x357dea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>::~allocator() */

allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL> * __thiscall
std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>::~allocator
          (allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL> *this)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>::~new_allocator
            ((new_allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL> *)this);
  return this;
}
