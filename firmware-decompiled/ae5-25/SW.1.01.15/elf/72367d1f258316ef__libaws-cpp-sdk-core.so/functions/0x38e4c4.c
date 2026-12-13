// 功能：功能未能确认；可见对 OpenSSLCipher::Reset、InitCipher 的调用。
// 名称：Reset
// 地址：0x38e4c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL::Reset() */

void __thiscall Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL::Reset(AES_CTR_Cipher_OpenSSL *this)

{
  OpenSSLCipher::Reset((OpenSSLCipher *)this);
  InitCipher(this);
  return;
}
