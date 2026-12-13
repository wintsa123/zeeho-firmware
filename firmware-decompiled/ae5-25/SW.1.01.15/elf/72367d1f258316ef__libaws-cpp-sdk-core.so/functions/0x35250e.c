// 功能：析构 SymmetricCryptoStream 对象。
// 名称：~SymmetricCryptoStream
// 地址：0x35250e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoStream::~SymmetricCryptoStream() */

SymmetricCryptoStream * __thiscall
Aws::Utils::Crypto::SymmetricCryptoStream::~SymmetricCryptoStream(SymmetricCryptoStream *this)

{
  *(undefined4 *)this = 0x65d9d8;
  *(undefined4 *)(this + 0x14) = 0x65da00;
  *(undefined4 *)(this + 8) = 0x65d9ec;
  Finalize(this);
  if ((this[0x10] != (SymmetricCryptoStream)0x0) && (*(int *)(this + 0xc) != 0)) {
    Delete<Aws::Utils::Crypto::CryptoBuf>(*(CryptoBuf **)(this + 0xc));
  }
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0x14));
  return this;
}
