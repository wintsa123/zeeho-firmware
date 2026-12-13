// 功能：析构 SetupPanel 对象。
// 名称：~SetupPanel
// 地址：0x6fa0c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPanel::~SetupPanel() */

SetupPanel * __thiscall SetupPanel::~SetupPanel(SetupPanel *this)

{
  *(int *)this = *(int *)(_FUN_0006fa24 + 0x6fa14 + FUN_0006fa24) + 8;
  SetupItemWithIcon::~SetupItemWithIcon((SetupItemWithIcon *)this);
  return this;
}
