// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x35c882
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>::allocator(std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>
   const&) */

allocator *
std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
