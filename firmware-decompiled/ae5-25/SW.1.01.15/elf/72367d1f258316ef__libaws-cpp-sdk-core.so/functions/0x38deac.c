// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_reset 的调用。
// 名称：Cleanup
// 地址：0x38deac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::OpenSSLCipher::Cleanup() */

void __thiscall Aws::Utils::Crypto::OpenSSLCipher::Cleanup(OpenSSLCipher *this)

{
  this[0x28] = (OpenSSLCipher)0x0;
  if (*(int *)(this + 0x2c) != 0) {
    EVP_CIPHER_CTX_reset(*(undefined4 *)(this + 0x2c));
  }
  if (*(int *)(this + 0x30) != 0) {
    EVP_CIPHER_CTX_reset(*(undefined4 *)(this + 0x30));
  }
  return;
}
