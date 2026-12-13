// 功能：SpHomeIcon：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x41fec808
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::metaObject() const */

undefined ** __thiscall SpHomeIcon::metaObject(SpHomeIcon *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
