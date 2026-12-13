// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_new、__assert_fail 的调用。
// 名称：Init
// 地址：0x38d83e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::OpenSSLCipher::Init() */

void __thiscall Aws::Utils::Crypto::OpenSSLCipher::Init(OpenSSLCipher *this)

{
  EVP_CIPHER_CTX *pEVar1;

  if (this[0x28] == (OpenSSLCipher)0x0) {
    if (*(int *)(this + 0x2c) == 0) {
      pEVar1 = EVP_CIPHER_CTX_new();
      *(EVP_CIPHER_CTX **)(this + 0x2c) = pEVar1;
      if (*(int *)(this + 0x2c) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("m_encryptor_ctx != nullptr",
                      "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/crypto/openssl/CryptoImpl.cpp"
                      ,0x239,"void Aws::Utils::Crypto::OpenSSLCipher::Init()");
      }
    }
    else {
      EVP_CIPHER_CTX_reset(*(undefined4 *)(this + 0x2c));
    }
    if (*(int *)(this + 0x30) == 0) {
      pEVar1 = EVP_CIPHER_CTX_new();
      *(EVP_CIPHER_CTX **)(this + 0x30) = pEVar1;
      if (*(int *)(this + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("m_decryptor_ctx != nullptr",
                      "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/crypto/openssl/CryptoImpl.cpp"
                      ,0x243,"void Aws::Utils::Crypto::OpenSSLCipher::Init()");
      }
    }
    else {
      EVP_CIPHER_CTX_reset(*(undefined4 *)(this + 0x30));
    }
    this[0x34] = (OpenSSLCipher)0x0;
  }
  return;
}
