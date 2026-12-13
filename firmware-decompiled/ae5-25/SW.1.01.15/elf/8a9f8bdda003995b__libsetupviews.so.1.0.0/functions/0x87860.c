// 功能：析构 SetupParkLine 对象。
// 名称：~SetupParkLine
// 地址：0x87860
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupParkLine::~SetupParkLine() */

SetupParkLine * __thiscall SetupParkLine::~SetupParkLine(SetupParkLine *this)

{
  ~SetupParkLine(this);
  operator_delete(this,0x28);
  return this;
}
