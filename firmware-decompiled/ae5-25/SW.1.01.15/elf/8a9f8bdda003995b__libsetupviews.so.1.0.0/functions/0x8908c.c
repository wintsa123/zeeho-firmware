// 功能：析构 SetupGPLVer 对象。
// 名称：~SetupGPLVer
// 地址：0x8908c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGPLVer::~SetupGPLVer() */

SetupGPLVer * __thiscall SetupGPLVer::~SetupGPLVer(SetupGPLVer *this)

{
  ~SetupGPLVer(this);
  operator_delete(this,0x24);
  return this;
}
