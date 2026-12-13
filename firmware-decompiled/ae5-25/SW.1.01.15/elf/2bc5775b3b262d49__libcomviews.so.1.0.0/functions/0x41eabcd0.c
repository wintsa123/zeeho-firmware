// 功能：BaseBar：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x41eabcd0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::metaObject() const */

undefined ** __thiscall BaseBar::metaObject(BaseBar *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
