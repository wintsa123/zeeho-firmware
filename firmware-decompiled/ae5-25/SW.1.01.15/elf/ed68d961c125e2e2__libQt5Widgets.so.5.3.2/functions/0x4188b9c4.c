// 功能：QPanGesture：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x4188b9c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPanGesture::metaObject() const */

undefined ** __thiscall QPanGesture::metaObject(QPanGesture *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
