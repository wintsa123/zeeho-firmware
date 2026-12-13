// 功能：QGraphicsPolygonItem：设置 FillRule。
// 名称：setFillRule
// 地址：0x4195aa8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPolygonItem::setFillRule(Qt::FillRule) */

void __thiscall QGraphicsPolygonItem::setFillRule(QGraphicsPolygonItem *this,int param_2)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  if (*(int *)(*(int *)(this + 4) + 0xd4) != param_2) {
    *(int *)(*(int *)(this + 4) + 0xd4) = param_2;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    QGraphicsItem::update((QGraphicsItem *)this,(QRectF *)&local_18);
  }
  return;
}
