// 功能：功能未能确认。
// 名称：allocate_shared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer>
// 地址：0x357d86
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>
   std::allocate_shared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,
   std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>, Aws::Utils::CryptoBuffer,
   Aws::Utils::CryptoBuffer, Aws::Utils::CryptoBuffer,
   Aws::Utils::CryptoBuffer>(std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL> const&,
   Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&&,
   Aws::Utils::CryptoBuffer&&) */

allocator *
std::
allocate_shared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer>
          (allocator *param_1,CryptoBuffer *param_2,CryptoBuffer *param_3,CryptoBuffer *param_4,
          CryptoBuffer *param_5)

{
  CryptoBuffer *pCVar1;
  CryptoBuffer *pCVar2;
  CryptoBuffer *pCVar3;
  CryptoBuffer *pCVar4;
  type *in_stack_00000004;

  pCVar1 = forward<Aws::Utils::CryptoBuffer>((type *)param_3);
  pCVar2 = forward<Aws::Utils::CryptoBuffer>((type *)param_4);
  pCVar3 = forward<Aws::Utils::CryptoBuffer>((type *)param_5);
  pCVar4 = forward<Aws::Utils::CryptoBuffer>(in_stack_00000004);
  shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>::
  shared_ptr<std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer>
            ((shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL> *)param_1,param_2,pCVar1,pCVar2
             ,pCVar3,pCVar4);
  return param_1;
}
