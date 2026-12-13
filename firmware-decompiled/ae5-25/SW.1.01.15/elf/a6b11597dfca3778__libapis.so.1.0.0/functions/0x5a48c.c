// 功能：CfcpControl：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x5a48c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::metaObject() const */

undefined ** __thiscall CfcpControl::metaObject(CfcpControl *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
