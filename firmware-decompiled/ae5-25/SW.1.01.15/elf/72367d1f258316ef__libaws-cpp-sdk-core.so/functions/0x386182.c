// 功能：析构 StrPair 对象。
// 名称：~StrPair
// 地址：0x386182
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::StrPair::~StrPair() */

StrPair * __thiscall Aws::External::tinyxml2::StrPair::~StrPair(StrPair *this)

{
  Reset(this);
  return this;
}
