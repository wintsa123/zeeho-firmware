// 功能：通过过程链接表转发对 std::__allocated_ptr::get 的调用。
// 名称：get
// 地址：0x3124e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>>
::get(__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>>
      *this)

{
  get(this);
  return;
}
