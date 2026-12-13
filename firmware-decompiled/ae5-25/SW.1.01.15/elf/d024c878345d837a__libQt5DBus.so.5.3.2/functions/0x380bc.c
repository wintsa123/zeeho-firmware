// 功能：构造 QDBusArgument 对象。
// 名称：QDBusArgument
// 地址：0x380bc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::QDBusArgument() */

QDBusArgument * __thiscall QDBusArgument::QDBusArgument(QDBusArgument *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = operator_new(0x58);
  FUN_00039d74(puVar1,0);
  *(undefined4 **)this = puVar1;
  uVar2 = dbus_message_new(1);
  *puVar1 = uVar2;
  dbus_message_iter_init_append(uVar2,puVar1 + 4);
  return this;
}
