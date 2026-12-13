// 功能：QrScene：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x41eadac0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrScene::metaObject() const */

undefined ** __thiscall QrScene::metaObject(QrScene *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
