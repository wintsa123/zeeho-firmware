// 功能：BleControl：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x41aa8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::metaObject() const */

undefined ** __thiscall BleControl::metaObject(BleControl *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
