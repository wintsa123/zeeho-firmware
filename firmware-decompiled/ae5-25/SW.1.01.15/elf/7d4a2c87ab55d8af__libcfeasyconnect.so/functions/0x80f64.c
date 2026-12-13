// 功能：ecUnactivatedView：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x80f64
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecUnactivatedView::metaObject() const */

undefined ** __thiscall ecUnactivatedView::metaObject(ecUnactivatedView *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
