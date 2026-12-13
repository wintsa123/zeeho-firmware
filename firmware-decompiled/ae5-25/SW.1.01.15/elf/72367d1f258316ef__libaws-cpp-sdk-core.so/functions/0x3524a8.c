// 功能：析构 SymmetricCryptoStream 对象。
// 名称：~SymmetricCryptoStream
// 地址：0x3524a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoStream::~SymmetricCryptoStream() */

SymmetricCryptoStream * __thiscall
Aws::Utils::Crypto::SymmetricCryptoStream::~SymmetricCryptoStream(SymmetricCryptoStream *this)

{
  undefined4 *in_r1;

  *(undefined4 *)this = *in_r1;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[8];
  *(undefined4 *)(this + 8) = in_r1[9];
  Finalize(this);
  if ((this[0x10] != (SymmetricCryptoStream)0x0) && (*(int *)(this + 0xc) != 0)) {
    Delete<Aws::Utils::Crypto::CryptoBuf>(*(CryptoBuf **)(this + 0xc));
  }
  std::iostream::~iostream((iostream *)this);
  return this;
}
