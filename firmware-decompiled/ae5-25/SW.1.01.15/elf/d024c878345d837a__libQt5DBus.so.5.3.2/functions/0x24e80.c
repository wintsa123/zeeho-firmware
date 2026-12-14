// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_error_is_set、QDBusError::QDBusError、dbus_error_free、FUN_00022f22，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00024e80
// 地址：0x24e80
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_00024e80(int param_1,DBusError *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iStack_20;
  DBusError *pDStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iStack_20 = param_1;
  pDStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  iVar1 = dbus_error_is_set(param_2);
  if (iVar1 != 0) {
    QDBusError::QDBusError((QDBusError *)&iStack_20,param_2);
    dbus_error_free(param_2);
    QDBusError::operator=((QDBusError *)(param_1 + 0x44),(QDBusError *)&iStack_20);
    FUN_00022f22((QDBusError *)&iStack_20);
  }
  return iVar1 != 0;
}
