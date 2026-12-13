// 功能：QAccessibleBridgePlugin：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x41bbf836
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleBridgePlugin::metaObject() const */

undefined ** __thiscall QAccessibleBridgePlugin::metaObject(QAccessibleBridgePlugin *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
