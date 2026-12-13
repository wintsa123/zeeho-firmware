// 功能：QMenu：设置 标题。
// 名称：setTitle
// 地址：0x418e7c98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::setTitle(QString const&) */

void __thiscall QMenu::setTitle(QMenu *this,QString *param_1)

{
  QAction::setText(*(QAction **)(*(int *)(this + 4) + 0x184),param_1);
  return;
}
