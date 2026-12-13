// 功能：OTAModule：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x1b418
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::metaObject() const */

undefined ** __thiscall OTAModule::metaObject(OTAModule *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
