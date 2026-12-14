// 功能：构造 AES-GCM 对称加密实现并返回 shared_ptr<SymmetricCipher>；异常路径释放局部 shared_ptr 并清理构造状态。
// 名称：FUN_0035611c
// 地址：0x35611c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

shared_ptr<Aws::Utils::Crypto::SymmetricCipher> *
FUN_0035611c(shared_ptr<Aws::Utils::Crypto::SymmetricCipher> *param_1,undefined4 param_2,
            CryptoBuffer *param_3,CryptoBuffer *param_4)

{
  CryptoBuffer *pCStack_34;
  CryptoBuffer *pCStack_30;
  Aws aAStack_24 [8];

  pCStack_34 = param_4;
  pCStack_30 = param_3;
  Aws::
  MakeShared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const*&>
            (aAStack_24,PTR_s_CryptoFactory_00671610,param_3,&pCStack_34);
  std::shared_ptr<Aws::Utils::Crypto::SymmetricCipher>::
  shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,void>(param_1,(shared_ptr *)aAStack_24);
  std::shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL> *)aAStack_24);
  return param_1;
}
