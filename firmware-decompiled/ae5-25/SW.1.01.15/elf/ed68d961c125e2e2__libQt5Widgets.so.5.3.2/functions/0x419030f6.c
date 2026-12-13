// 功能：QToolBox：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x419030f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::metaObject() const */

undefined ** __thiscall QToolBox::metaObject(QToolBox *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
