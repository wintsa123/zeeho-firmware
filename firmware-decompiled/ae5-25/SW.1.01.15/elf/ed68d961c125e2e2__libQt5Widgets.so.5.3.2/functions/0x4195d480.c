// 功能：构造 QGraphicsItem 对象。
// 名称：QGraphicsItem
// 地址：0x4195d480
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::QGraphicsItem(QGraphicsItem*) */

QGraphicsItem * __thiscall QGraphicsItem::QGraphicsItem(QGraphicsItem *this,QGraphicsItem *param_1)

{
  void *pvVar1;

  *(undefined **)this = &DAT_41a2e7f8;
  pvVar1 = operator_new(0xb8);
  FUN_4195f8bc();
  *(void **)(this + 4) = pvVar1;
  *(QGraphicsItem **)((int)pvVar1 + 0xb4) = this;
  setParentItem(this,param_1);
  return this;
}
