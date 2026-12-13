// 功能：QTreeView：设置 AllColumnsShowFocus。
// 名称：setAllColumnsShowFocus
// 地址：0x4193ca50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setAllColumnsShowFocus(bool) */

void __thiscall QTreeView::setAllColumnsShowFocus(QTreeView *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if ((bool)*(char *)(iVar1 + 0x2f5) == param_1) {
    return;
  }
  *(bool *)(iVar1 + 0x2f5) = param_1;
  QWidget::update(*(QWidget **)(iVar1 + 0x150));
  return;
}
