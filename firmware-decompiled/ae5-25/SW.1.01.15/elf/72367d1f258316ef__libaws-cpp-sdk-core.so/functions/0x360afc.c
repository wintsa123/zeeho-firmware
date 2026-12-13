// 功能：析构 SecureRandomFactory 对象。
// 名称：~SecureRandomFactory
// 地址：0x360afc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SecureRandomFactory::~SecureRandomFactory() */

SecureRandomFactory * __thiscall
Aws::Utils::Crypto::SecureRandomFactory::~SecureRandomFactory(SecureRandomFactory *this)

{
  ~SecureRandomFactory(this);
  operator_delete(this);
  return this;
}
