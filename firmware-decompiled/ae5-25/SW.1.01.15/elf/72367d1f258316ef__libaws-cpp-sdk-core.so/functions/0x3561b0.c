// 功能：创建 AES-GCM OpenSSL 实现（支持密钥/IV/认证数据重载）并返回 SymmetricCipher。（参数：Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&& const）
// 名称：CreateImplementation
// 地址：0x3561b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultAES_GCMFactory::CreateImplementation(Aws::Utils::CryptoBuffer&&,
   Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&&) const */

CryptoBuffer *
DefaultAES_GCMFactory::CreateImplementation
          (CryptoBuffer *param_1,CryptoBuffer *param_2,CryptoBuffer *param_3,CryptoBuffer *param_4)

{
  undefined *puVar1;
  type *ptVar2;
  type *ptVar3;
  type *ptVar4;
  type *ptVar5;
  CryptoBuffer *in_stack_00000000;
  CryptoBuffer *in_stack_00000004;
  Aws aAStack_20 [8];

  puVar1 = PTR_s_CryptoFactory_00671610;
  ptVar2 = std::move<Aws::Utils::CryptoBuffer&>(param_3);
  ptVar3 = std::move<Aws::Utils::CryptoBuffer&>(param_4);
  ptVar4 = std::move<Aws::Utils::CryptoBuffer&>(in_stack_00000000);
  ptVar5 = std::move<Aws::Utils::CryptoBuffer&>(in_stack_00000004);
  Aws::
  MakeShared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer>
            (aAStack_20,puVar1,(CryptoBuffer *)ptVar2,(CryptoBuffer *)ptVar3,(CryptoBuffer *)ptVar4,
             (CryptoBuffer *)ptVar5);
  std::shared_ptr<Aws::Utils::Crypto::SymmetricCipher>::
  shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,void>
            ((shared_ptr<Aws::Utils::Crypto::SymmetricCipher> *)param_1,(shared_ptr *)aAStack_20);
  std::shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL> *)aAStack_20);
  return param_1;
}
