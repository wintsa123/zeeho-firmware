// 功能：析构 SetupTestMode 对象。
// 名称：~SetupTestMode
// 地址：0x742d4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTestMode::~SetupTestMode() */

SetupTestMode * __thiscall SetupTestMode::~SetupTestMode(SetupTestMode *this)

{
  ~SetupTestMode(this);
  operator_delete(this,0x14);
  return this;
}
