// 功能：QGraphicsItemPrivate：移除 ExtraItemCache。
// 名称：removeExtraItemCache
// 地址：0x4195b27c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::removeExtraItemCache() */

void QGraphicsItemPrivate::removeExtraItemCache(void)

{
  void *pvVar1;
  QVariant aQStack_20 [16];

  FUN_4195f97c(aQStack_20);
  pvVar1 = (void *)FUN_41960b18(aQStack_20);
  ::QVariant::~QVariant(aQStack_20);
  if (pvVar1 != (void *)0x0) {
    FUN_4195b1b2(pvVar1);
    FUN_4195feb0((int)pvVar1 + 0x20);
    FUN_4195fe80((int)pvVar1 + 0x1c);
    QPixmapCache::Key::~Key((Key *)((int)pvVar1 + 0x18));
    operator_delete(pvVar1);
  }
  FUN_41960292();
  return;
}
