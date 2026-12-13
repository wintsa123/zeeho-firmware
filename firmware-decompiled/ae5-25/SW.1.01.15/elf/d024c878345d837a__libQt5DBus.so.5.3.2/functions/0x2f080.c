// 功能：QDBusInterface：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x2f080
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusInterface::metaObject() const */

undefined ** __thiscall QDBusInterface::metaObject(QDBusInterface *this)

{
  undefined **ppuVar1;

  ppuVar1 = *(undefined ***)(*(int *)(this + 4) + 0x6c);
  if (ppuVar1 == (undefined **)0x0) {
    ppuVar1 = &QDBusAbstractInterface::staticMetaObject;
  }
  return ppuVar1;
}
