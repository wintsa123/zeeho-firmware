// 功能：QTreeView：设置 Indentation。
// 名称：setIndentation
// 地址：0x4193c8fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setIndentation(int) */

void __thiscall QTreeView::setIndentation(QTreeView *this,int param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x2e0) == param_1) {
    return;
  }
  *(int *)(iVar1 + 0x2e0) = param_1;
  QWidget::update(*(QWidget **)(iVar1 + 0x150));
  return;
}
