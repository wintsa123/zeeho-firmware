// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusMessage::interface、FUN_00022f08、FUN_0002421c、FUN_0002ad54、FUN_0002a962，使用字符串 "any interface"，根据条件分支处理。
// 名称：FUN_00027c7c
// 地址：0x27c7c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00027c7c(undefined4 param_1,undefined4 param_2,int param_3)

{
  QString *pQVar1;
  int iVar2;
  QString *pQVar3;
  QString *pQVar4;
  QString *local_50;
  QString *pQStack_4c;
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  QString aQStack_3c [4];
  QString *local_38;
  QString *local_34;
  QString *pQStack_30;
  QString *local_2c;

  if (param_3 == 0x10) {
    local_50 = (QString *)&QArrayData::shared_null;
    QDBusMessage::interface();
    iVar2 = *(int *)(local_38 + 4);
    FUN_00022f08((QDBusMessage *)&local_38);
    if (iVar2 == 0) {
      FUN_0002421c((QDBusMessage *)&local_38,"any interface");
      FUN_0002ad54(&local_50,local_38,local_34);
    }
    else {
      FUN_0002a962(aQStack_40,"interface \'%1\'",0xffffffff);
      QDBusMessage::interface();
      QString::arg((QDBusMessage *)&local_38,aQStack_40,aQStack_3c,0,0x20);
      pQVar1 = local_38;
      local_38 = local_50;
      local_50 = pQVar1;
      FUN_00022f08((QDBusMessage *)&local_38);
      FUN_00022f08(aQStack_3c);
      FUN_00022f08(aQStack_40);
    }
    FUN_0002a962(&pQStack_4c,"No such method \'%1\' in %2 at object path \'%3\' (signature \'%4\')",
                 0xffffffff);
    QDBusMessage::member();
    QDBusMessage::path();
    QDBusMessage::signature();
    pQVar1 = (QString *)&local_50;
    local_38 = aQStack_48;
    local_34 = pQVar1;
    pQStack_30 = aQStack_44;
    local_2c = aQStack_40;
    QString::multiArg((int)aQStack_3c,&pQStack_4c);
    QDBusMessage::createErrorReply((QDBusMessage *)&local_38,param_2,0x10,aQStack_3c);
    FUN_000278b4(param_1,(QDBusMessage *)&local_38);
    QDBusMessage::~QDBusMessage((QDBusMessage *)&local_38);
    FUN_00022f08(aQStack_3c);
    FUN_00022f08(aQStack_40);
    FUN_00022f08(aQStack_44);
    FUN_00022f08(aQStack_48);
    FUN_00022f08(&pQStack_4c);
  }
  else {
    if (param_3 == 0x13) {
      pQVar1 = aQStack_48;
      pQVar3 = aQStack_44;
      pQVar4 = aQStack_40;
      FUN_0002a962(pQVar1,"No such interface \'%1\' at object path \'%2\'",0xffffffff);
      QDBusMessage::interface();
      QDBusMessage::path();
      QString::arg(aQStack_3c,pQVar1);
      QDBusMessage::createErrorReply((QDBusMessage *)&local_38,param_2,0x13,aQStack_3c);
      FUN_000278b4(param_1,(QDBusMessage *)&local_38);
      QDBusMessage::~QDBusMessage((QDBusMessage *)&local_38);
      FUN_00022f08(aQStack_3c);
    }
    else {
      if (param_3 != 0x14) {
        return;
      }
      pQVar1 = aQStack_44;
      pQVar3 = aQStack_40;
      pQVar4 = aQStack_3c;
      FUN_0002a962(pQVar1,"No such object path \'%1\'",0xffffffff);
      QDBusMessage::path();
      QString::arg(pQVar4,pQVar1,pQVar3,0,0x20);
      QDBusMessage::createErrorReply((QDBusMessage *)&local_38,param_2,0x14,pQVar4);
      FUN_000278b4(param_1,(QDBusMessage *)&local_38);
      QDBusMessage::~QDBusMessage((QDBusMessage *)&local_38);
    }
    FUN_00022f08(pQVar4);
    FUN_00022f08(pQVar3);
  }
  FUN_00022f08(pQVar1);
  return;
}
