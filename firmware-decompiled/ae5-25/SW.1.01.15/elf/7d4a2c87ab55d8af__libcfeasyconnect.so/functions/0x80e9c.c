// 功能：EasyConnectWidget：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x80e9c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::metaObject() const */

undefined ** __thiscall EasyConnectWidget::metaObject(EasyConnectWidget *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
