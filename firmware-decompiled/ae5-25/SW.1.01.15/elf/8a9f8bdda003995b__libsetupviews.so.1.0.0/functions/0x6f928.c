// 功能：析构 SetupPanelPage 对象。
// 名称：~SetupPanelPage
// 地址：0x6f928
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPanelPage::~SetupPanelPage() */

SetupPanelPage * __thiscall SetupPanelPage::~SetupPanelPage(SetupPanelPage *this)

{
  ~SetupPanelPage(this);
  operator_delete(this,0xc);
  return this;
}
