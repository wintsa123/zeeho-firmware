// 功能：BoardTopBar：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x809bc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::metaObject() const */

undefined ** __thiscall BoardTopBar::metaObject(BoardTopBar *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
