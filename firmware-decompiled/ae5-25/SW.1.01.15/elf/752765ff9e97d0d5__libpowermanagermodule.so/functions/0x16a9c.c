// 功能：PowerManagerModule：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x16a9c
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::metaObject() const */

undefined ** __thiscall PowerManagerModule::metaObject(PowerManagerModule *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
