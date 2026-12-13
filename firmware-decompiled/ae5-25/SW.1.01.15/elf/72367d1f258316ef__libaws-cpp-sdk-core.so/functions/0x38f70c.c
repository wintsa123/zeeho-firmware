// 功能：功能未能确认；可见对 CryptoBuffer::CryptoBuffer、CryptoBuffer 的调用。
// 名称：Reset
// 地址：0x38f70c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::Reset() */

void __thiscall
Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::Reset(AES_KeyWrap_Cipher_OpenSSL *this)

{
  CryptoBuffer aCStack_1c [16];

  CryptoBuffer::CryptoBuffer(aCStack_1c,0);
  CryptoBuffer::operator=((CryptoBuffer *)(this + 0x38),aCStack_1c);
  CryptoBuffer::~CryptoBuffer(aCStack_1c);
  OpenSSLCipher::Reset((OpenSSLCipher *)this);
  InitCipher(this);
  return;
}
