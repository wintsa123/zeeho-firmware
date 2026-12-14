// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00040502、FUN_000401b0、FUN_0004020c、FUN_0004026c、QDBusConnection::disconnect，使用字符串 "1_q_serviceOwnerChanged(QString,QString,QStri…"，并访问全局量 DAT_00059214，根据条件分支处理。
// 名称：FUN_00040640
// 地址：0x40640
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00040640(int param_1,undefined4 param_2)

{
  QString *pQVar1;
  QString *pQVar2;
  QString *pQVar3;
  QStringList aQStack_2c [4];
  undefined4 *local_28;
  undefined4 *local_24 [2];

  FUN_00040502(aQStack_2c,param_1,param_2);
  if (DAT_00059214 < -1) {
    pQVar1 = (QString *)0x0;
  }
  else {
    pQVar1 = (QString *)FUN_000401b0();
  }
  local_28 = &QArrayData::shared_null;
  if (DAT_00059220 < -1) {
    pQVar2 = (QString *)0x0;
  }
  else {
    pQVar2 = (QString *)FUN_0004020c();
  }
  if (DAT_0005922c < -1) {
    pQVar3 = (QString *)0x0;
  }
  else {
    pQVar3 = (QString *)FUN_0004026c();
  }
  local_24[0] = &QArrayData::shared_null;
  QDBusConnection::disconnect
            ((QDBusConnection *)(param_1 + 0x44),pQVar1,(QString *)&local_28,pQVar2,pQVar3,
             aQStack_2c,(QString *)local_24,*(QObject **)(param_1 + 4),
             "1_q_serviceOwnerChanged(QString,QString,QString)");
  FUN_00022f08((QString *)local_24);
  FUN_00022f08((QString *)&local_28);
  FUN_00022f88(aQStack_2c);
  return;
}
