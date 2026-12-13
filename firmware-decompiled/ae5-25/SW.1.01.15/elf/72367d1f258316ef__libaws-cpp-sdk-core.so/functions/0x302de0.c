// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&>
// 地址：0x302de0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::
MakeShared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&>
          (Aws *this,char *param_1,CryptoBuffer *param_2,CryptoBuffer *param_3,CryptoBuffer *param_4
          ,CryptoBuffer *param_5)

{
  MakeShared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&>
            (this,param_1,param_2,param_3,param_4,param_5);
  return;
}
