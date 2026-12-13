// 功能：析构 SymmetricCryptoBufSrc 对象。
// 名称：~SymmetricCryptoBufSrc
// 地址：0x351528
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoBufSrc::~SymmetricCryptoBufSrc() */

SymmetricCryptoBufSrc * __thiscall
Aws::Utils::Crypto::SymmetricCryptoBufSrc::~SymmetricCryptoBufSrc(SymmetricCryptoBufSrc *this)

{
  *(undefined ***)this = &PTR__SymmetricCryptoBufSrc_0065d928;
  FinalizeCipher(this);
  CryptoBuffer::~CryptoBuffer((CryptoBuffer *)(this + 0x20));
  CryptoBuf::~CryptoBuf((CryptoBuf *)this);
  return this;
}
