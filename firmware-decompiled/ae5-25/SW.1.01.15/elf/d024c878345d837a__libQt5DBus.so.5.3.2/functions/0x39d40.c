// 功能：QDBusArgument：追加 Variant。
// 名称：appendVariant
// 地址：0x39d40
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::appendVariant(QVariant const&) */

void QDBusArgument::appendVariant(QVariant *param_1)

{
  int iVar1;

  iVar1 = FUN_000385d8();
  if (iVar1 == 0) {
    return;
  }
  FUN_0003989a(*(undefined4 *)param_1);
  return;
}
