// 功能：析构 SetupDrParkline 对象。
// 名称：~SetupDrParkline
// 地址：0x72e94
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDrParkline::~SetupDrParkline() */

SetupDrParkline * __thiscall SetupDrParkline::~SetupDrParkline(SetupDrParkline *this)

{
  ~SetupDrParkline(this);
  operator_delete(this,0x18);
  return this;
}
