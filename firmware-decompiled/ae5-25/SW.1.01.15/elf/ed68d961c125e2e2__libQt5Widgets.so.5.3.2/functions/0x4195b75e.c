// 功能：QGraphicsItem：重置 Transform。
// 名称：resetTransform
// 地址：0x4195b75e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::resetTransform() */

void __thiscall QGraphicsItem::resetTransform(QGraphicsItem *this)

{
  QTransform aQStack_3c [48];

  QTransform::QTransform(aQStack_3c);
  setTransform(this,aQStack_3c,false);
  return;
}
