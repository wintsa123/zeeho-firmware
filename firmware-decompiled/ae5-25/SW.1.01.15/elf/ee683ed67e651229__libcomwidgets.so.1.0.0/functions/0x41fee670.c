// 功能：SpSetupSliderContainer：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x41fee670
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSliderContainer::metaObject() const */

undefined ** __thiscall SpSetupSliderContainer::metaObject(SpSetupSliderContainer *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
