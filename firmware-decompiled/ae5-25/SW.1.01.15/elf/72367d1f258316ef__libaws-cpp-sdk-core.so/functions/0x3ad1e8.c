// 功能：析构 SymmetricCipher 对象。
// 名称：~SymmetricCipher
// 地址：0x3ad1e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCipher::~SymmetricCipher() */

SymmetricCipher * __thiscall
Aws::Utils::Crypto::SymmetricCipher::~SymmetricCipher(SymmetricCipher *this)

{
  *(undefined **)this = &DAT_0065f948;
  CryptoBuffer::~CryptoBuffer((CryptoBuffer *)(this + 0x1c));
  CryptoBuffer::~CryptoBuffer((CryptoBuffer *)(this + 0x10));
  CryptoBuffer::~CryptoBuffer((CryptoBuffer *)(this + 4));
  return this;
}
