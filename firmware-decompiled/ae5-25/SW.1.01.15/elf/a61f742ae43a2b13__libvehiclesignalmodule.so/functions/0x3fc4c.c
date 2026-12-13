// 功能：VehicleSignalPlugin：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x3fc4c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalPlugin::metaObject() const */

undefined ** __thiscall VehicleSignalPlugin::metaObject(VehicleSignalPlugin *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
