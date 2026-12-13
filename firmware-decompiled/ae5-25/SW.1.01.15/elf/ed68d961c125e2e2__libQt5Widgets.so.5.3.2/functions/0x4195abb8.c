// 功能：功能未能确认；可见对 QFocusEvent::reason、QGraphicsItem::update 的调用。
// 名称：focusInEvent
// 地址：0x4195abb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::focusInEvent(QFocusEvent*) */

void QGraphicsTextItem::focusInEvent(QFocusEvent *param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  FUN_4195fde8(*(undefined4 *)(param_1 + 0x10));
  iVar1 = QFocusEvent::reason();
  if (iVar1 == 0) {
    *(byte *)(*(int *)(param_1 + 0x10) + 0x1a) = *(byte *)(*(int *)(param_1 + 0x10) + 0x1a) | 1;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  QGraphicsItem::update((QGraphicsItem *)(param_1 + 8),(QRectF *)&local_20);
  return;
}
