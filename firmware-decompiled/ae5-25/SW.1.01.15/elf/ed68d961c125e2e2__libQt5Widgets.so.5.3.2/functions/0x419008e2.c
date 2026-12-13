// 功能：功能未能确认；可见对 QWidget::actions、QWidget::removeAction 的调用。
// 名称：clear
// 地址：0x419008e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::clear() */

void QToolBar::clear(void)

{
  QWidget *in_r0;
  Data *in_r1;
  int iVar1;
  int iVar2;

  QWidget::actions();
  iVar2 = 0;
  while( true ) {
    if (*(int *)(in_r1 + 0xc) - *(int *)(in_r1 + 8) <= iVar2) break;
    iVar1 = *(int *)(in_r1 + 8) + iVar2;
    iVar2 = iVar2 + 1;
    QWidget::removeAction(in_r0,*(QAction **)(in_r1 + iVar1 * 4 + 0x10));
  }
  iVar2 = FUN_4186e0b6();
  if (iVar2 == 0) {
    QListData::dispose(in_r1);
  }
  return;
}
