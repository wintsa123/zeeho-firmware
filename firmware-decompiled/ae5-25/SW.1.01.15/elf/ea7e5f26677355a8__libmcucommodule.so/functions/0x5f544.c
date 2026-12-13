// 功能：DialogControl：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x5f544
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::metaObject() const */

undefined ** __thiscall DialogControl::metaObject(DialogControl *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
