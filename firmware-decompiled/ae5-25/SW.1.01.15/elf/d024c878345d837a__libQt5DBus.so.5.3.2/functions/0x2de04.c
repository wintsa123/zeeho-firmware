// 功能：功能未能确认；可见调用方 QDBusAbstractInterface::qt_metacall。
// 名称：FUN_0002de04
// 地址：0x2de04
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002de04(int param_1,QString *param_2,undefined4 param_3,QString *param_4)

{
  int iVar1;

  iVar1 = operator==(param_2,(QString *)(param_1 + 0x44));
  if (iVar1 == 0) {
    return;
  }
  QString::operator=((QString *)(param_1 + 0x48),param_4);
  return;
}
