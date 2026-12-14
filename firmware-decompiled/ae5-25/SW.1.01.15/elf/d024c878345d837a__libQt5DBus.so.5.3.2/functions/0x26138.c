// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 dbus_connection_ref、dbus_connection_set_allow_anonymous、operator_new、FUN_00025fa2、thunk_FUN_00021e0e，使用字符串 "QDBusServer-"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026138
// 地址：0x26138
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00026138(undefined4 param_1,undefined4 param_2,int param_3)

{
  QDBusConnectionPrivate *pQVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint local_48;
  int local_44;
  int local_40;
  QChar *local_3c;
  int local_38;
  char *local_34;

  dbus_connection_ref(param_2);
  if (*(char *)(param_3 + 0x84) != '\0') {
    dbus_connection_set_allow_anonymous(param_2,1);
  }
  uVar2 = *(undefined4 *)(*(int *)(param_3 + 4) + 8);
  pQVar1 = operator_new(0x88);
  FUN_00025fa2(pQVar1,uVar2);
  local_48 = thunk_FUN_00021e0e();
  if (local_48 != 0) {
    QMutex::lock();
    local_48 = local_48 | 1;
  }
  uVar2 = thunk_FUN_00021e0e();
  FUN_0002421c(&local_38,"QDBusServer-");
  uVar3 = 10;
  QString::number(CONCAT44(extraout_r1,&local_44),(int)pQVar1);
  QString::QString((QString *)&local_40,*(int *)(local_44 + 4) + local_38,0,local_38,uVar3);
  local_3c = (QChar *)(local_40 + *(int *)(local_40 + 0xc));
  QAbstractConcatenable::appendLatin1To(local_34,local_38,local_3c);
  local_3c = local_3c + local_38 * 2;
  FUN_0002a9f0(&local_44,(QDBusConnection *)&local_3c);
  FUN_000227bc(uVar2,(QString *)&local_40,pQVar1);
  FUN_00022f08((QString *)&local_40);
  FUN_00022f08(&local_44);
  FUN_0002b1d6(param_3 + 0x18,pQVar1 + 0x10);
  dbus_error_init(&local_38);
  FUN_00024f58(pQVar1,param_2,&local_38);
  QDBusConnection::QDBusConnection((QDBusConnection *)&local_3c,pQVar1);
  FUN_0004148c(param_3,(QDBusConnection *)&local_3c);
  QDBusConnection::~QDBusConnection((QDBusConnection *)&local_3c);
  dbus_error_free(&local_38);
  FUN_00024974(&local_48);
  return;
}
