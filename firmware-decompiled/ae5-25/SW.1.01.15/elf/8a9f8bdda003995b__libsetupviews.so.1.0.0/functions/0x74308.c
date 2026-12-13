// 功能：析构 SetupNormalMode 对象。
// 名称：~SetupNormalMode
// 地址：0x74308
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupNormalMode::~SetupNormalMode() */

SetupNormalMode * __thiscall SetupNormalMode::~SetupNormalMode(SetupNormalMode *this)

{
  ~SetupNormalMode(this);
  operator_delete(this,0x14);
  return this;
}
