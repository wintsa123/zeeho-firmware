// 功能：重置 OpenSSLCipher 的 EVP_CIPHER_CTX 与已初始化标志，为下一次操作恢复初态。
// 名称：Reset
// 地址：0x38de90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::OpenSSLCipher::Reset() */

void __thiscall Aws::Utils::Crypto::OpenSSLCipher::Reset(OpenSSLCipher *this)

{
  Cleanup(this);
  Init(this);
  return;
}
