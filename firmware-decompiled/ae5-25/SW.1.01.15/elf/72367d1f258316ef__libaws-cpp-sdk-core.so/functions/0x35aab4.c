// 功能：构造 __shared_count 对象。
// 名称：__shared_count<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&>
// 地址：0x35aab4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,
   std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>, Aws::Utils::CryptoBuffer const&,
   Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer
   const&>(Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL*&,
   std::_Sp_alloc_shared_tag<std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL> >,
   Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer
   const&, Aws::Utils::CryptoBuffer const&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3,
          type *param_4,type *param_5,type *param_6,type *param_7)

{
  CryptoBuffer *pCVar1;
  CryptoBuffer *pCVar2;
  CryptoBuffer *pCVar3;
  CryptoBuffer *pCVar4;
  _Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
  *p_Var5;
  undefined4 uVar6;
  allocator aaStack_38 [8];
  allocator aaStack_30 [4];
  allocator aaStack_2c [4];
  _Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
  *local_28;
  void *local_24;

  allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>
  ::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>(aaStack_30);
  __allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>>
            (aaStack_38);
  local_24 = (void *)__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>>
                     ::get((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>>
                            *)aaStack_38);
  allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>::allocator(aaStack_2c);
  pCVar1 = forward<Aws::Utils::CryptoBuffer_const&>(param_4);
  pCVar2 = forward<Aws::Utils::CryptoBuffer_const&>(param_5);
  pCVar3 = forward<Aws::Utils::CryptoBuffer_const&>(param_6);
  pCVar4 = forward<Aws::Utils::CryptoBuffer_const&>(param_7);
  p_Var5 = operator_new(0x50,local_24);
  _Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
  ::
  _Sp_counted_ptr_inplace<Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&>
            (p_Var5,aaStack_2c,pCVar1,pCVar2,pCVar3,pCVar4);
  local_28 = p_Var5;
  allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>::~allocator
            ((allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL> *)aaStack_2c);
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>>
  ::operator=((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>>
               *)aaStack_38,(_func_decltype_nullptr *)0x0);
  *(_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
    **)this = local_28;
  uVar6 = _Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
          ::_M_ptr(local_28);
  *param_1 = uVar6;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>>
                      *)aaStack_38);
  allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>
  ::~allocator((allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>>
                *)aaStack_30);
  return this;
}
