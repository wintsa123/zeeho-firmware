// 功能：QGraphicsItem：设置 X。
// 名称：setX
// 地址：0x4195b5f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setX(float) */

void QGraphicsItem::setX(float param_1)

{
  QGraphicsItem *in_r0;
  int iVar1;
  float local_18;
  undefined4 local_14;

  if ((-1 < (int)((uint)*(byte *)(*(int *)(in_r0 + 4) + 0xaa) << 0x19)) &&
     (iVar1 = qIsNaN(param_1), iVar1 == 0)) {
    local_14 = *(undefined4 *)(*(int *)(in_r0 + 4) + 0x30);
    local_18 = param_1;
    setPos(in_r0,(QPointF *)&local_18);
  }
  return;
}
