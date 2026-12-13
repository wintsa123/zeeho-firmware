// 功能：功能未能确认；可见对 QAction::icon 的调用。
// 名称：icon
// 地址：0x418e7ca2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::icon() const */

QMenu * __thiscall QMenu::icon(QMenu *this)

{
  QAction::icon();
  return this;
}
