// 功能：DashTheme01DoubleClickDelegate：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x809e4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01DoubleClickDelegate::metaObject() const */

undefined ** __thiscall
DashTheme01DoubleClickDelegate::metaObject(DashTheme01DoubleClickDelegate *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
