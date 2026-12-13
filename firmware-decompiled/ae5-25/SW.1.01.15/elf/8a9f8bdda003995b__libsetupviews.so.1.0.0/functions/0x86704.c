// 功能：析构 SetupTime 对象。
// 名称：~SetupTime
// 地址：0x86704
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTime::~SetupTime() */

SetupTime * __thiscall SetupTime::~SetupTime(SetupTime *this)

{
  ~SetupTime(this);
  operator_delete(this,0x34);
  return this;
}
