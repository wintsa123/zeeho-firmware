// 功能：析构 SetupTIDMode 对象。
// 名称：~SetupTIDMode
// 地址：0x7433c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTIDMode::~SetupTIDMode() */

SetupTIDMode * __thiscall SetupTIDMode::~SetupTIDMode(SetupTIDMode *this)

{
  ~SetupTIDMode(this);
  operator_delete(this,0x14);
  return this;
}
