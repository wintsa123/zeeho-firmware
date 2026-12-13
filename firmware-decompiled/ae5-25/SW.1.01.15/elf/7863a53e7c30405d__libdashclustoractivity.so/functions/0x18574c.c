// 功能：析构 SystemUpgradeBaseView 对象。
// 名称：~SystemUpgradeBaseView
// 地址：0x18574c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgradeBaseView::~SystemUpgradeBaseView() */

SystemUpgradeBaseView * __thiscall
SystemUpgradeBaseView::~SystemUpgradeBaseView(SystemUpgradeBaseView *this)

{
  ~SystemUpgradeBaseView(this);
  operator_delete(this,0x270);
  return this;
}
