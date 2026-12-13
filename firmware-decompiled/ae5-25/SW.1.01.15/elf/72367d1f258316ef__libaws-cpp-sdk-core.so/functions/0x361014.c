// 功能：析构 DefaultSHA1Factory 对象。
// 名称：~DefaultSHA1Factory
// 地址：0x361014
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultSHA1Factory::~DefaultSHA1Factory() */

DefaultSHA1Factory * __thiscall DefaultSHA1Factory::~DefaultSHA1Factory(DefaultSHA1Factory *this)

{
  *(undefined ***)this = &PTR__DefaultSHA1Factory_0065df4c;
  Aws::Utils::Crypto::HashFactory::~HashFactory((HashFactory *)this);
  return this;
}
