// 功能：MCUCOMModule：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x5ff74
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::metaObject() const */

undefined ** __thiscall MCUCOMModule::metaObject(MCUCOMModule *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
