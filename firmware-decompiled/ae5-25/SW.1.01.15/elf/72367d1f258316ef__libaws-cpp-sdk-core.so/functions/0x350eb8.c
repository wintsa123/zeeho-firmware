// 功能：析构 SymmetricCryptoBufSink 对象。
// 名称：~SymmetricCryptoBufSink
// 地址：0x350eb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoBufSink::~SymmetricCryptoBufSink() */

SymmetricCryptoBufSink * __thiscall
Aws::Utils::Crypto::SymmetricCryptoBufSink::~SymmetricCryptoBufSink(SymmetricCryptoBufSink *this)

{
  ~SymmetricCryptoBufSink(this);
  operator_delete(this);
  return this;
}
