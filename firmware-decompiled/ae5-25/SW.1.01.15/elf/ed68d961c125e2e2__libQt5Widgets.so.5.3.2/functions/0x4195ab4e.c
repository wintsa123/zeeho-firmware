// 功能：QGraphicsPixmapItem：设置 TransformationMode。
// 名称：setTransformationMode
// 地址：0x4195ab4e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPixmapItem::setTransformationMode(Qt::TransformationMode) */

void __thiscall QGraphicsPixmapItem::setTransformationMode(QGraphicsPixmapItem *this,int param_2)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  if (*(int *)(*(int *)(this + 4) + 0xd0) != param_2) {
    *(int *)(*(int *)(this + 4) + 0xd0) = param_2;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    QGraphicsItem::update((QGraphicsItem *)this,(QRectF *)&local_18);
  }
  return;
}
