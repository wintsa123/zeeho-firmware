// 功能：EasyConnectModule：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x300a8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::metaObject() const */

undefined ** __thiscall EasyConnectModule::metaObject(EasyConnectModule *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
