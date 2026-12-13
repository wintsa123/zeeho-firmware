// 功能：构造 OpenSSLCipher 对象。
// 名称：OpenSSLCipher
// 地址：0x38d660
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::OpenSSLCipher::OpenSSLCipher(Aws::Utils::Crypto::OpenSSLCipher&&) */

OpenSSLCipher * __thiscall
Aws::Utils::Crypto::OpenSSLCipher::OpenSSLCipher(OpenSSLCipher *this,OpenSSLCipher *param_1)

{
  type *ptVar1;

  ptVar1 = std::move<Aws::Utils::Crypto::OpenSSLCipher&>(param_1);
  SymmetricCipher::SymmetricCipher((SymmetricCipher *)this,(SymmetricCipher *)ptVar1);
  *(undefined **)this = &DAT_0065e65c;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (OpenSSLCipher)0x0;
  Init(this);
  EVP_CIPHER_CTX_copy(*(EVP_CIPHER_CTX **)(this + 0x2c),*(EVP_CIPHER_CTX **)(param_1 + 0x2c));
  EVP_CIPHER_CTX_copy(*(EVP_CIPHER_CTX **)(this + 0x30),*(EVP_CIPHER_CTX **)(param_1 + 0x30));
  EVP_CIPHER_CTX_reset(*(undefined4 *)(param_1 + 0x2c));
  EVP_CIPHER_CTX_reset(*(undefined4 *)(param_1 + 0x30));
  return this;
}
