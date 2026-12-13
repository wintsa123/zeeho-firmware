// 功能：功能未能确认；可见对 QGraphicsWidget::setFocusPolicy、QGraphicsItem::setAcceptDrops 的调用。
// 名称：FUN_4196438e
// 地址：0x4196438e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196438e(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xb4);
  if (iVar1 != 0) {
    iVar1 = iVar1 + -8;
  }
  QGraphicsWidget::setFocusPolicy(iVar1,0xf);
  QGraphicsItem::setAcceptDrops((QGraphicsItem *)(iVar1 + 8),true);
  return;
}
