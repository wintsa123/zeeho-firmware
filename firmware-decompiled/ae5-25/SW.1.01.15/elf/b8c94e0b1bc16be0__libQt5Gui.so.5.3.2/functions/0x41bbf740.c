// 功能：QAccessibleCache：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x41bbf740
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleCache::metaObject() const */

undefined ** __thiscall QAccessibleCache::metaObject(QAccessibleCache *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
