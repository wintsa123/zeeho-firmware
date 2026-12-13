// 功能：析构 SetupU0BCMode 对象。
// 名称：~SetupU0BCMode
// 地址：0x74134
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupU0BCMode::~SetupU0BCMode() */

SetupU0BCMode * __thiscall SetupU0BCMode::~SetupU0BCMode(SetupU0BCMode *this)

{
  ~SetupU0BCMode(this);
  operator_delete(this,0x14);
  return this;
}
