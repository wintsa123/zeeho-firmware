// 功能：ComDeviceModel：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x41eacaf8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceModel::metaObject() const */

undefined ** __thiscall ComDeviceModel::metaObject(ComDeviceModel *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
