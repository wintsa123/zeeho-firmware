// 功能：ATETest：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x6796c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* ATETest::metaObject() const */

undefined ** __thiscall ATETest::metaObject(ATETest *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
