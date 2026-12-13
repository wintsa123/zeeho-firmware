// 功能：析构 SetupServoVer 对象。
// 名称：~SetupServoVer
// 地址：0x9fedc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupServoVer::~SetupServoVer() */

SetupServoVer * __thiscall SetupServoVer::~SetupServoVer(SetupServoVer *this)

{
  ~SetupServoVer(this);
  operator_delete(this,0x24);
  return this;
}
