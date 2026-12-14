// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusConnection::systemBus、FUN_00015fca、FUN_00015fe0、QDBusConnection::connect、FUN_00012fc4，使用字符串 "/org/freedesktop/NetworkManagerSettings"，读写参数对象字段，返回处理结果。
// 名称：FUN_000146b0
// 地址：0x146b0
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

byte FUN_000146b0(char *param_1)

{
  byte bVar1;
  int iVar2;
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  QObject aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  QDBusConnection::systemBus();
  iVar2 = *(int *)(param_1 + 8);
  FUN_00015fca(&local_38,"/org/freedesktop/NetworkManagerSettings");
  FUN_00015fe0(aQStack_44,local_38,uStack_34);
  FUN_00015fca(&local_30,"org.freedesktop.NetworkManagerSettings");
  FUN_00015fe0(aQStack_40,local_30,uStack_2c);
  FUN_00015fca(&local_28,"NewConnection");
  FUN_00015fe0(aQStack_3c,local_28,uStack_24);
  bVar1 = QDBusConnection::connect
                    (aQStack_48,(QString *)(iVar2 + 4),aQStack_44,aQStack_40,aQStack_3c,param_1);
  FUN_00012fc4(aQStack_3c);
  FUN_00012fc4(aQStack_40);
  FUN_00012fc4(aQStack_44);
  QDBusConnection::~QDBusConnection((QDBusConnection *)aQStack_48);
  return bVar1 ^ 1;
}
