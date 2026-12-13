// 功能：功能未能确认；可见对 QDBusMessage::member、QDBusMessage::interface 的调用。
// 名称：FUN_00028868
// 地址：0x28868
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00028868(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_30;
  undefined1 local_2c [4];
  int local_28 [3];

  QDBusMessage::member();
  iVar1 = *(int *)(local_30 + 4);
  QDBusMessage::interface();
  FUN_0002a9b4(&local_30,*(int *)(local_28[0] + 4) + iVar1 + 1);
  FUN_00022f08(local_28);
  FUN_0002a90c(&local_30,0x3a);
  QDBusMessage::interface();
  QString::append((QString *)&local_30);
  FUN_00022f08(local_28);
  local_28[1] = 0xe;
  local_28[0] = param_1;
  QReadWriteLock::lockForRead();
  FUN_0002867a(param_1,&local_30,param_2);
  QDBusMessage::member();
  QString::truncate((int)&local_30);
  FUN_00022f08(local_2c);
  FUN_0002867a(param_1,&local_30,param_2);
  QString::operator=((QString *)&local_30,0x3a);
  QDBusMessage::interface();
  QString::append((QString *)&local_30);
  FUN_00022f08(local_2c);
  FUN_0002867a(param_1,&local_30,param_2);
  FUN_0002ab2c(local_28);
  FUN_00022f08(&local_30);
  return;
}
