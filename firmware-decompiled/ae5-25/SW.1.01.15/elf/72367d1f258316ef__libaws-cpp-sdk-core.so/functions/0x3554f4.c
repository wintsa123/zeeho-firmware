// 功能：析构 SymmetricCipherFactory 对象。
// 名称：~SymmetricCipherFactory
// 地址：0x3554f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCipherFactory::~SymmetricCipherFactory() */

SymmetricCipherFactory * __thiscall
Aws::Utils::Crypto::SymmetricCipherFactory::~SymmetricCipherFactory(SymmetricCipherFactory *this)

{
  ~SymmetricCipherFactory(this);
  operator_delete(this);
  return this;
}
