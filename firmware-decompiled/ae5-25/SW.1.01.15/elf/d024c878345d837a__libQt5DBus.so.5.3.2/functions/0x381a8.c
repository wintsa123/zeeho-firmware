// 功能：功能未能确认；可见对 dbus_message_get_signature 的调用。
// 名称：currentSignature
// 地址：0x381a8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::currentSignature() const */

void QDBusArgument::currentSignature(void)

{
  undefined4 *in_r0;
  undefined4 *in_r1;
  int *piVar1;

  piVar1 = (int *)*in_r1;
  if (piVar1 != (int *)0x0) {
    if (piVar1[3] == 1) {
      FUN_00039df8();
      return;
    }
    if (*piVar1 != 0) {
      dbus_message_get_signature();
      FUN_00024890();
      return;
    }
  }
  *in_r0 = &QArrayData::shared_null;
  return;
}
