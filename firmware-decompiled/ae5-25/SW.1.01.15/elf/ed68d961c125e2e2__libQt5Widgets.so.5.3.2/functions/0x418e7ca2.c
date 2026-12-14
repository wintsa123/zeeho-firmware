// 功能：实现 icon：处理相关业务逻辑；调用 QMenu::icon、QAction::icon，返回处理结果。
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
