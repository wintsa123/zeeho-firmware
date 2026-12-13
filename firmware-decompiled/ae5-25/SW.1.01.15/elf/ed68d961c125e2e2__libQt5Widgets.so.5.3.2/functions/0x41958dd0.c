// 功能：功能未能确认；可见对 isClipped、clipPath 的调用。
// 名称：contains
// 地址：0x41958dd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::contains(QPointF const&) const */

undefined4 __thiscall QGraphicsItem::contains(QGraphicsItem *this,QPointF *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  QGraphicsItem *pQVar3;
  QPointF *pQStack_14;

  pQVar3 = this;
  pQStack_14 = param_1;
  iVar1 = isClipped(this);
  if (iVar1 == 0) {
    (**(code **)(*(int *)this + 0x10))
              ((QPointF *)&pQStack_14,this,extraout_r2,*(code **)(*(int *)this + 0x10),pQVar3);
  }
  else {
    clipPath();
  }
  uVar2 = QPainterPath::contains((QPointF *)&pQStack_14);
  QPainterPath::~QPainterPath((QPainterPath *)&pQStack_14);
  return uVar2;
}
