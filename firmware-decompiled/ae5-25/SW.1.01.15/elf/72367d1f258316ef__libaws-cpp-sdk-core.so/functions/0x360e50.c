// 功能：析构 DefaultAES_KeyWrapFactory 对象。
// 名称：~DefaultAES_KeyWrapFactory
// 地址：0x360e50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultAES_KeyWrapFactory::~DefaultAES_KeyWrapFactory() */

DefaultAES_KeyWrapFactory * __thiscall
DefaultAES_KeyWrapFactory::~DefaultAES_KeyWrapFactory(DefaultAES_KeyWrapFactory *this)

{
  ~DefaultAES_KeyWrapFactory(this);
  operator_delete(this);
  return this;
}
