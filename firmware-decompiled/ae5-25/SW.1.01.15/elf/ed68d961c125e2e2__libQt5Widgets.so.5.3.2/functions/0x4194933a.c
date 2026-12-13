// 功能：功能未能确认；可见对 QAbstractItemView::selectionModel 的调用。
// 名称：clear
// 地址：0x4194933a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::clear() */

void __thiscall QListWidget::clear(QListWidget *this)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  piVar1 = (int *)QAbstractItemView::selectionModel((QAbstractItemView *)this);
  (**(code **)(*piVar1 + 0x3c))();
  FUN_4194af5c(*(undefined4 *)(iVar2 + 0x18c));
  FUN_41949272();
  return;
}
