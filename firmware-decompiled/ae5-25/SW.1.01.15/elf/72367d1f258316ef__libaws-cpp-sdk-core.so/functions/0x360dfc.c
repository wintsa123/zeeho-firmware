// 功能：析构 DefaultSecureRandFactory 对象。
// 名称：~DefaultSecureRandFactory
// 地址：0x360dfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultSecureRandFactory::~DefaultSecureRandFactory() */

DefaultSecureRandFactory * __thiscall
DefaultSecureRandFactory::~DefaultSecureRandFactory(DefaultSecureRandFactory *this)

{
  ~DefaultSecureRandFactory(this);
  operator_delete(this);
  return this;
}
