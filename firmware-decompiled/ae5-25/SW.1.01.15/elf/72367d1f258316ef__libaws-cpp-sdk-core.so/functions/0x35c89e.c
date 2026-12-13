// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x35c89e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,true>::
~_Sp_ebo_helper(_Sp_ebo_helper<0,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,true>
                *this)

{
  allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>::~allocator
            ((allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL> *)this);
  return this;
}
