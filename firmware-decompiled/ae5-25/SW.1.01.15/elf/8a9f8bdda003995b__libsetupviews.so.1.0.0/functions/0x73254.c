// 功能：析构 SetupDriving 对象。
// 名称：~SetupDriving
// 地址：0x73254
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDriving::~SetupDriving() */

SetupDriving * __thiscall SetupDriving::~SetupDriving(SetupDriving *this)

{
  ~SetupDriving(this);
  operator_delete(this,0x18);
  return this;
}
