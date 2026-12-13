// 功能：QPlatformInputContextPlugin：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x41bbf93e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformInputContextPlugin::metaObject() const */

undefined ** __thiscall QPlatformInputContextPlugin::metaObject(QPlatformInputContextPlugin *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
