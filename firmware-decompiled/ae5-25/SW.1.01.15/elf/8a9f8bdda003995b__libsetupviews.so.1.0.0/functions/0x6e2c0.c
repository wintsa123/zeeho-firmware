// 功能：析构 SetupSetTime 对象。
// 名称：~SetupSetTime
// 地址：0x6e2c0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSetTime::~SetupSetTime() */

SetupSetTime * __thiscall SetupSetTime::~SetupSetTime(SetupSetTime *this)

{
  ~SetupSetTime(this);
  operator_delete(this,0x18);
  return this;
}
