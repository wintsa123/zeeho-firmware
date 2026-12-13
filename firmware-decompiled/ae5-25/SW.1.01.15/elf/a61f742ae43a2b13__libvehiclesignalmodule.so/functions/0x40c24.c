// 功能：logctrl：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x40c24
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::metaObject() const */

undefined ** __thiscall logctrl::metaObject(logctrl *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
