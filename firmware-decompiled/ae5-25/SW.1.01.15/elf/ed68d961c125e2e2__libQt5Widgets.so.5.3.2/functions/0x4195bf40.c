// 功能：QGraphicsTextItem：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x4195bf40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::mousePressEvent(QGraphicsSceneMouseEvent*) */

void __thiscall
QGraphicsTextItem::mousePressEvent(QGraphicsTextItem *this,QGraphicsSceneMouseEvent *param_1)

{
  int iVar1;
  int iVar2;

  if ((*(uint *)(*(int *)(this + 0xc) + 0xa8) & 3) == 0) {
LAB_4195bf6c:
    iVar1 = QGraphicsSceneMouseEvent::buttons(param_1);
    iVar2 = QGraphicsSceneMouseEvent::button(param_1);
    if ((iVar2 != iVar1) ||
       (iVar1 = QWidgetTextControl::textInteractionFlags
                          ((QWidgetTextControl *)**(undefined4 **)(this + 0x10)), iVar1 != 0))
    goto LAB_4195bf8a;
  }
  else {
    iVar1 = QGraphicsSceneMouseEvent::buttons(param_1);
    if ((-1 < iVar1 << 0x1f) ||
       (iVar1 = FUN_419563d2(*(undefined4 *)(this + 0x10),param_1), iVar1 == 0)) goto LAB_4195bf6c;
  }
  *(undefined1 *)(*(int *)(this + 0x10) + 0x18) = 1;
LAB_4195bf8a:
  if (*(char *)(*(int *)(this + 0x10) + 0x18) == '\0') {
    FUN_4195fde8();
    return;
  }
  QGraphicsItem::mousePressEvent((QGraphicsItem *)(this + 8),param_1);
  if (((byte)param_1[10] & 4) == 0) {
    *(byte *)(*(int *)(this + 0x10) + 0x18) = (byte)param_1[10] & 4;
  }
  return;
}
