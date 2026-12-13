// 功能：QTabBar：设置 DocumentMode。
// 名称：setDocumentMode
// 地址：0x418f74f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::setDocumentMode(bool) */

void __thiscall QTabBar::setDocumentMode(QTabBar *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x153) = param_1;
  return;
}
