// 功能：构造 __shared_count 对象。
// 名称：__shared_count<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer_const&>
// 地址：0x35ac5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,
   std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>, Aws::Utils::CryptoBuffer
   const&>(Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL*&,
   std::_Sp_alloc_shared_tag<std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL> >,
   Aws::Utils::CryptoBuffer const&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer_const&>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3,
          type *param_4)

{
  CryptoBuffer *pCVar1;
  _Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
  *p_Var2;
  undefined4 uVar3;
  allocator aaStack_30 [8];
  allocator aaStack_28 [4];
  allocator aaStack_24 [4];
  _Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
  *local_20;
  void *local_1c;

  allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>
  ::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>(aaStack_28);
  __allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>>
            (aaStack_30);
  local_1c = (void *)__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>>
                     ::get((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>>
                            *)aaStack_30);
  allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>::allocator(aaStack_24);
  pCVar1 = forward<Aws::Utils::CryptoBuffer_const&>(param_4);
  p_Var2 = operator_new(0x50,local_1c);
  _Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
  ::_Sp_counted_ptr_inplace<Aws::Utils::CryptoBuffer_const&>(p_Var2,aaStack_24,pCVar1);
  local_20 = p_Var2;
  allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>::~allocator
            ((allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL> *)aaStack_24);
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>>
  ::operator=((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>>
               *)aaStack_30,(_func_decltype_nullptr *)0x0);
  *(_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
    **)this = local_20;
  uVar3 = _Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
          ::_M_ptr(local_20);
  *param_1 = uVar3;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>>
                      *)aaStack_30);
  allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>
  ::~allocator((allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>
                *)aaStack_28);
  return this;
}
