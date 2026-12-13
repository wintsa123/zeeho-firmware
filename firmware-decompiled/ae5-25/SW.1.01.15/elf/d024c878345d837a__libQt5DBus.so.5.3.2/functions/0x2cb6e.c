// 功能：析构 QDBusMessage 对象。
// 名称：~QDBusMessage
// 地址：0x2cb6e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::~QDBusMessage() */

QDBusMessage * __thiscall QDBusMessage::~QDBusMessage(QDBusMessage *this)

{
  int iVar1;
  void *pvVar2;

  iVar1 = FUN_00022eda(*(int *)this + 0x30);
  if ((iVar1 == 0) && (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_0002cb90(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
