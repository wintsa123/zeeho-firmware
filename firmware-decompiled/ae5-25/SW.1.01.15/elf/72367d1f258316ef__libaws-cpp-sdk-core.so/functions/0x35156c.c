// 功能：析构 SymmetricCryptoBufSrc 对象。
// 名称：~SymmetricCryptoBufSrc
// 地址：0x35156c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoBufSrc::~SymmetricCryptoBufSrc() */

SymmetricCryptoBufSrc * __thiscall
Aws::Utils::Crypto::SymmetricCryptoBufSrc::~SymmetricCryptoBufSrc(SymmetricCryptoBufSrc *this)

{
  ~SymmetricCryptoBufSrc(this);
  operator_delete(this);
  return this;
}
