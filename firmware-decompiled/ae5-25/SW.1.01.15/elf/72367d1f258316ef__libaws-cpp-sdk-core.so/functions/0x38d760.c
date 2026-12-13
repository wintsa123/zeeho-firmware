// 功能：构造 OpenSSLCipher 对象。
// 名称：OpenSSLCipher
// 地址：0x38d760
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::OpenSSLCipher::OpenSSLCipher(Aws::Utils::CryptoBuffer const&,
   Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer const&) */

OpenSSLCipher * __thiscall
Aws::Utils::Crypto::OpenSSLCipher::OpenSSLCipher
          (OpenSSLCipher *this,CryptoBuffer *param_1,CryptoBuffer *param_2,CryptoBuffer *param_3)

{
  SymmetricCipher::SymmetricCipher((SymmetricCipher *)this,param_1,param_2,param_3);
  *(undefined **)this = &DAT_0065e65c;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (OpenSSLCipher)0x0;
  Init(this);
  return this;
}
