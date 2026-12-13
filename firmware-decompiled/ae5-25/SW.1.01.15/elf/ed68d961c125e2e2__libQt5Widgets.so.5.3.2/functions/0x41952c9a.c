// 功能：QStyledItemDelegate：设置 ItemEditorFactory。
// 名称：setItemEditorFactory
// 地址：0x41952c9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyledItemDelegate::setItemEditorFactory(QItemEditorFactory*) */

void __thiscall
QStyledItemDelegate::setItemEditorFactory(QStyledItemDelegate *this,QItemEditorFactory *param_1)

{
  *(QItemEditorFactory **)(*(int *)(this + 4) + 0x40) = param_1;
  return;
}
