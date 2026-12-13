// 功能：功能未能确认；可见对 QPainterPath::QPainterPath、QPainterPath::moveTo 的调用。
// 名称：shape
// 地址：0x41954b50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLineItem::shape() const */

void QGraphicsLineItem::shape(void)

{
  QPainterPath *in_r0;
  int iVar1;
  int in_r1;
  int iVar2;
  QPainterPath aQStack_2c [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar2 = *(int *)(in_r1 + 4);
  QPainterPath::QPainterPath(aQStack_2c);
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  iVar1 = FUN_4195f778(iVar2 + 0xb8,&local_28);
  if (iVar1 == 0) {
    local_24 = *(undefined4 *)(iVar2 + 0xbc);
    local_28 = *(undefined4 *)(iVar2 + 0xb8);
    QPainterPath::moveTo((QPointF *)aQStack_2c);
    local_28 = *(undefined4 *)(iVar2 + 0xc0);
    local_24 = *(undefined4 *)(iVar2 + 0xc4);
    QPainterPath::lineTo((QPointF *)aQStack_2c);
    FUN_41953fde();
  }
  else {
    QPainterPath::QPainterPath(in_r0,aQStack_2c);
  }
  QPainterPath::~QPainterPath(aQStack_2c);
  return;
}
