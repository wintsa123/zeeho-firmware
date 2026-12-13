// 功能：析构 SetupMFIMode 对象。
// 名称：~SetupMFIMode
// 地址：0x74370
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupMFIMode::~SetupMFIMode() */

SetupMFIMode * __thiscall SetupMFIMode::~SetupMFIMode(SetupMFIMode *this)

{
  ~SetupMFIMode(this);
  operator_delete(this,0x14);
  return this;
}
