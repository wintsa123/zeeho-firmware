// 功能：构造 _Sp_ebo_helper 对象。
// 名称：_Sp_ebo_helper
// 地址：0x35fa3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL>,
   true>::_Sp_ebo_helper(std::allocator<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL> const&) */

allocator *
std::_Sp_ebo_helper<0,std::allocator<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL>,true>::
_Sp_ebo_helper(allocator *param_1)

{
  allocator<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL>::allocator(param_1);
  return param_1;
}
