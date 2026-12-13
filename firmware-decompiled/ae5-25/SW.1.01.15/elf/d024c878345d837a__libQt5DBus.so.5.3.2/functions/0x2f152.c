// 功能：功能未能确认；可见对 QDBusConnection::isConnected、QDBusError::isValid 的调用。
// 名称：FUN_0002f152
// 地址：0x2f152
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002f152(undefined4 *param_1)

{
  int iVar1;
  QDBusError *this;
  undefined4 uVar2;
  undefined4 local_2c;
  QDBusError aQStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [12];

  uVar2 = 1;
  FUN_0002dac4();
  *param_1 = &DAT_000579e4;
  param_1[0x1b] = 0;
  iVar1 = QDBusConnection::isConnected((QDBusConnection *)(param_1 + 0x10));
  if (iVar1 != 0) {
    this = (QDBusError *)(param_1 + 0x15);
    iVar1 = FUN_0002a5c0(param_1[0x10],param_1 + 0x11,param_1 + 0x13,param_1 + 0x14,this,uVar2);
    param_1[0x1b] = iVar1;
    if ((iVar1 == 0) && (iVar1 = QDBusError::isValid(this), iVar1 == 0)) {
      local_2c = QString::fromLatin1_helper("Unknown error",0xd);
      QDBusError::QDBusError(aQStack_28,0x17,&local_2c);
      QDBusError::operator=(this,aQStack_28);
      FUN_00022f08(auStack_20);
      FUN_00022f08(auStack_24);
      FUN_00022f08(&local_2c);
    }
  }
  return param_1;
}
