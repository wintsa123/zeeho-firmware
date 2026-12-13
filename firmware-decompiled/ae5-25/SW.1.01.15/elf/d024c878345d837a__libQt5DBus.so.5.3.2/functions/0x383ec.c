// 功能：构造 QDBusArgument 对象。
// 名称：QDBusArgument
// 地址：0x383ec
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::QDBusArgument(QDBusArgument const&) */

QDBusArgument * __thiscall QDBusArgument::QDBusArgument(QDBusArgument *this,QDBusArgument *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_00022e8e(iVar1 + 4);
  }
  return this;
}
