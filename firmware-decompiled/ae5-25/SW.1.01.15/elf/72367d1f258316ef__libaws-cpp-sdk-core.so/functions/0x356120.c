// 功能：创建 AES-GCM OpenSSL 实现（支持密钥/IV/认证数据重载）并返回 SymmetricCipher。（参数：Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer const* const）
// 名称：CreateImplementation
// 地址：0x356120
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultAES_GCMFactory::CreateImplementation(Aws::Utils::CryptoBuffer const&,
   Aws::Utils::CryptoBuffer const*) const */

shared_ptr<Aws::Utils::Crypto::SymmetricCipher> *
DefaultAES_GCMFactory::CreateImplementation(CryptoBuffer *param_1,CryptoBuffer *param_2)

{
  CryptoBuffer *in_r2;
  CryptoBuffer *local_20 [2];
  CryptoBuffer *local_18;
  shared_ptr<Aws::Utils::Crypto::SymmetricCipher> *local_14;
  Aws aAStack_10 [8];

  local_18 = param_2;
  local_14 = (shared_ptr<Aws::Utils::Crypto::SymmetricCipher> *)param_1;
  Aws::
  MakeShared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const*&>
            (aAStack_10,PTR_s_CryptoFactory_00671610,in_r2,local_20);
  std::shared_ptr<Aws::Utils::Crypto::SymmetricCipher>::
  shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,void>(local_14,(shared_ptr *)aAStack_10);
  std::shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL> *)aAStack_10);
  return local_14;
}
