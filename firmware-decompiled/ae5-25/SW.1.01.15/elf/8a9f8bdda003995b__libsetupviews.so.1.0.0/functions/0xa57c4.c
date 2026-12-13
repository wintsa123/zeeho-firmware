// 功能：TouchCalibration：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0xa57c4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchCalibration::metaObject() const */

undefined ** __thiscall TouchCalibration::metaObject(TouchCalibration *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
