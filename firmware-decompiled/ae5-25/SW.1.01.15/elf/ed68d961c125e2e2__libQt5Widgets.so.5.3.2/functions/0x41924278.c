// 功能：QAbstractItemView：设置 AlternatingRowColors。
// 名称：setAlternatingRowColors
// 地址：0x41924278
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setAlternatingRowColors(bool) */

void __thiscall QAbstractItemView::setAlternatingRowColors(QAbstractItemView *this,bool param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  *(bool *)(iVar2 + 0x24a) = param_1;
  iVar1 = QWidget::isVisible((QWidget *)this);
  if (iVar1 == 0) {
    return;
  }
  QWidget::update(*(QWidget **)(iVar2 + 0x150));
  return;
}
