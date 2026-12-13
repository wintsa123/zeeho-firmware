// 功能：SpVerStrButton：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x41fed4c0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::metaObject() const */

undefined ** __thiscall SpVerStrButton::metaObject(SpVerStrButton *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
