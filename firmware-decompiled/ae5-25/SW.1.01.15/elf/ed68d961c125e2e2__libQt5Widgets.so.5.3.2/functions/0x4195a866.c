// 功能：QAbstractGraphicsShapeItem：设置 Brush。
// 名称：setBrush
// 地址：0x4195a866
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractGraphicsShapeItem::setBrush(QBrush const&) */

void QAbstractGraphicsShapeItem::setBrush(QBrush *param_1)

{
  int iVar1;
  QBrush *in_r1;
  int iVar2;
  QBrush *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar2 = *(int *)(param_1 + 4);
  local_20 = param_1;
  iVar1 = QBrush::operator==((QBrush *)(iVar2 + 0xb8),in_r1);
  if (iVar1 == 0) {
    QBrush::operator=((QBrush *)(iVar2 + 0xb8),in_r1);
    local_20 = (QBrush *)0x0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    QGraphicsItem::update((QGraphicsItem *)param_1,(QRectF *)&local_20);
  }
  return;
}
