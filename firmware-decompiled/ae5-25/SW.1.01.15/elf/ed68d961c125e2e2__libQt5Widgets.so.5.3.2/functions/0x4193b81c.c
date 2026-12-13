// 功能：调用 QAbstractItemView::selectionChanged 处理状态变化。
// 名称：selectionChanged
// 地址：0x4193b81c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::selectionChanged(QItemSelection const&, QItemSelection const&) */

void __thiscall
QTableView::selectionChanged(QTableView *this,QItemSelection *param_1,QItemSelection *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  code *local_30;
  undefined4 local_2c;
  QTableView *pQStack_28;
  undefined4 local_24;

  uVar2 = *(undefined4 *)(this + 4);
  iVar1 = QAccessible::isActive();
  if (iVar1 != 0) {
    QItemSelection::indexes();
    FUN_4193525e(auStack_50,(QAccessibleEvent *)&local_30,0);
    FUN_418cdada((QAccessibleEvent *)&local_30);
    iVar1 = FUN_418cd85a(auStack_50);
    if (iVar1 != 0) {
      local_24 = FUN_4193bc0e(uVar2,auStack_50);
      local_30 = QFont::QFont;
      local_2c = 0x8006;
      pQStack_28 = this;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
    }
    QItemSelection::indexes();
    FUN_4193525e(auStack_40,(QAccessibleEvent *)&local_30,0);
    FUN_418cdada((QAccessibleEvent *)&local_30);
    iVar1 = FUN_418cd85a(auStack_40);
    if (iVar1 != 0) {
      local_24 = FUN_4193bc0e(uVar2,auStack_40);
      local_30 = QFont::QFont;
      local_2c = 0x8008;
      pQStack_28 = this;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
    }
  }
  QAbstractItemView::selectionChanged((QAbstractItemView *)this,param_1,param_2);
  return;
}
