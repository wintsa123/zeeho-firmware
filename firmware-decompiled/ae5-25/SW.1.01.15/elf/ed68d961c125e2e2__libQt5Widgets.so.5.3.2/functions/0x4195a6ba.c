// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：maybeExtraItemCache
// 地址：0x4195a6ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::maybeExtraItemCache() const */

undefined4 __thiscall QGraphicsItemPrivate::maybeExtraItemCache(QGraphicsItemPrivate *this)

{
  undefined4 uVar1;
  QVariant aQStack_20 [20];

  FUN_4195f97c(aQStack_20,this,2);
  uVar1 = FUN_41960b18(aQStack_20);
  ::QVariant::~QVariant(aQStack_20);
  return uVar1;
}
