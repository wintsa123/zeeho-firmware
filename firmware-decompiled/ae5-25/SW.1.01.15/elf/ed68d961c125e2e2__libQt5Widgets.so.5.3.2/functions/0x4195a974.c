// 功能：QGraphicsEllipseItem：设置 StartAngle。
// 名称：setStartAngle
// 地址：0x4195a974
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEllipseItem::setStartAngle(int) */

void QGraphicsEllipseItem::setStartAngle(int param_1)

{
  int in_r1;
  int iVar1;
  int local_20 [4];

  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0xe0) != in_r1) {
    local_20[0] = param_1;
    QGraphicsItem::prepareGeometryChange((QGraphicsItem *)param_1);
    *(undefined4 *)(iVar1 + 0xc0) = 0;
    *(undefined4 *)(iVar1 + 0xc4) = 0;
    *(undefined4 *)(iVar1 + 200) = 0;
    *(undefined4 *)(iVar1 + 0xcc) = 0;
    *(int *)(iVar1 + 0xe0) = in_r1;
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    QGraphicsItem::update((QGraphicsItem *)param_1,(QRectF *)local_20);
  }
  return;
}
