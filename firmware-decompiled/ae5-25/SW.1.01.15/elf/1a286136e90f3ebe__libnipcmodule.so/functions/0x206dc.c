// 功能：IpcModule：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x206dc
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::metaObject() const */

undefined ** __thiscall IpcModule::metaObject(IpcModule *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
