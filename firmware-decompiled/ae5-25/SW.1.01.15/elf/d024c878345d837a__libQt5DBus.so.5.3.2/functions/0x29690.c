// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusMessage::service、FUN_00025100、FUN_00022f08、FUN_00025190、operator_new，使用字符串 "2error(QDBusError,QDBusMessage)"，并访问全局量 LAB_00029792，根据条件分支处理。
// 名称：FUN_00029690
// 地址：0x29690
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00029690(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  QObject *pQVar3;
  undefined4 *puVar4;
  QDBusError *pQVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int extraout_r3;
  QThread *pQVar10;
  undefined1 auStack_80 [4];
  int local_7c;
  undefined1 auStack_78 [4];
  int local_74;
  undefined1 auStack_70 [4];
  int local_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  int local_58;
  int iStack_54;
  undefined4 local_50;
  QDBusError aQStack_4c [16];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QDBusMessage::service();
  iVar1 = FUN_00025100(param_1,(QDBusMessage *)&local_3c);
  FUN_00022f08((QDBusMessage *)&local_3c);
  if (iVar1 == 0) {
    FUN_00025190(param_1);
    puVar2 = operator_new(0x3c);
    FUN_0002aadc(puVar2,param_2,param_1);
    if ((param_3 == 0) || (param_4 == 0)) {
      if (param_5 != 0) goto LAB_00029792;
      uVar8 = 2;
    }
    else {
      FUN_0003fb72(puVar2,param_3,param_4);
      if (param_5 != 0) {
LAB_00029792:
        pQVar3 = operator_new(8);
        QObject::QObject(pQVar3,(QObject *)0x0);
        puVar2[9] = pQVar3;
        *(undefined ***)pQVar3 = &PTR_LAB_000416ec_1_00057e9c;
        QObject::connect((QDBusMessage *)&local_3c,pQVar3,"2error(QDBusError,QDBusMessage)",param_3,
                         param_5,2);
        QMetaObject::Connection::~Connection((Connection *)&local_3c);
        pQVar10 = (QThread *)puVar2[9];
        QObject::thread();
        QObject::moveToThread(pQVar10);
      }
      uVar8 = 1;
    }
    *puVar2 = uVar8;
    QDBusError::QDBusError(aQStack_4c);
    iVar1 = FUN_0002c702(param_2,*(undefined4 *)(param_1 + 0xc),aQStack_4c);
    if (iVar1 == 0) {
      local_3c = 1;
      uStack_38 = 0x825;
      local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
      local_30 =
      "QDBusPendingCallPrivate* QDBusConnectionPrivate::sendWithReplyAsync(const QDBusMessage&, QObject*, const char*, const char*, int)"
      ;
      local_2c = "default";
      QDBusMessage::service();
      FUN_0002a94e(&local_7c,auStack_80);
      iVar9 = *(int *)(local_7c + 0xc);
      QDBusMessage::path();
      FUN_0002a94e(&local_74,auStack_78);
      iVar6 = *(int *)(local_74 + 0xc);
      QDBusMessage::interface();
      FUN_0002a94e(&local_6c,auStack_70);
      iVar1 = *(int *)(local_6c + 0xc);
      QDBusMessage::member();
      FUN_0002a94e(&local_64,&local_68);
      iVar7 = *(int *)(local_64 + 0xc);
      QDBusError::message();
      FUN_0002a94e(&local_58,&local_60);
      QMessageLogger::warning
                ((char *)&local_3c,
                 "QDBusConnection: error: could not send message to service \"%s\" path \"%s\" interface \"%s\" member \"%s\": %s"
                 ,local_7c + iVar9,local_74 + iVar6,local_6c + iVar1,local_64 + iVar7,
                 local_58 + *(int *)(local_58 + 0xc));
      FUN_00022f3c(&local_58);
      FUN_00022f08(&local_60);
      FUN_00022f3c(&local_64);
      FUN_00022f08(&local_68);
      FUN_00022f3c(&local_6c);
      FUN_00022f08(auStack_70);
      FUN_00022f3c(&local_74);
      FUN_00022f08(auStack_78);
      FUN_00022f3c(&local_7c);
      FUN_00022f08(auStack_80);
      FUN_0002acf8((QDBusMessage *)&local_3c,aQStack_4c);
      QDBusMessage::operator=((QDBusMessage *)(puVar2 + 10),(QDBusMessage *)&local_3c);
      QDBusMessage::~QDBusMessage((QDBusMessage *)&local_3c);
      QDBusError::operator=((QDBusError *)(param_1 + 0x44),aQStack_4c);
      FUN_00027674(puVar2);
      goto LAB_0002992c;
    }
    FUN_00024b5a();
    if (extraout_r3 != 0) {
      local_3c = 1;
      uStack_38 = 0x82f;
      local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
      local_30 =
      "QDBusPendingCallPrivate* QDBusConnectionPrivate::sendWithReplyAsync(const QDBusMessage&, QObject*, const char*, const char*, int)"
      ;
      local_2c = "default";
      QMessageLogger::debug();
      operator<<(&local_64,&local_68,param_1);
      uVar8 = FUN_000248c4(&local_64,"sending message (async):");
      FUN_0002aabc(&local_60,uVar8);
      operator<<(&local_58,&local_60,param_2);
      FUN_0002c29c(&local_58);
      FUN_0002c29c(&local_60);
      FUN_0002c29c(&local_64);
      FUN_0002c29c(&local_68);
    }
    iStack_54 = param_1 + 0x3c;
    local_50 = 0x19;
    local_68 = 0;
    local_58 = param_1;
    QMutex::lock();
    iVar6 = dbus_connection_send_with_reply(*(undefined4 *)(param_1 + 0x20),iVar1,&local_68,param_6)
    ;
    if (iVar6 == 0) {
      FUN_0002421c(&local_60,"Out of memory");
      FUN_00024232(&local_64,local_60,uStack_5c);
      uVar8 = 3;
LAB_00029a3e:
      QDBusError::QDBusError((QDBusError *)&local_3c,uVar8,&local_64);
      pQVar5 = (QDBusError *)QDBusError::operator=(aQStack_4c,(QDBusError *)&local_3c);
      QDBusError::operator=((QDBusError *)(param_1 + 0x44),pQVar5);
      FUN_00022f22((QDBusMessage *)&local_3c);
      FUN_00022f08(&local_64);
      dbus_message_unref(iVar1);
      FUN_0002acf8((QDBusMessage *)&local_3c,aQStack_4c);
      QDBusMessage::operator=((QDBusMessage *)(puVar2 + 10),(QDBusMessage *)&local_3c);
      QDBusMessage::~QDBusMessage((QDBusMessage *)&local_3c);
      FUN_00027674(puVar2);
    }
    else {
      if (local_68 == 0) {
        FUN_0002421c(&local_60,"Not connected to server");
        FUN_00024232(&local_64,local_60,uStack_5c);
        uVar8 = 0xe;
        goto LAB_00029a3e;
      }
      dbus_message_unref(iVar1);
      puVar2[0xb] = local_68;
      dbus_pending_call_set_notify(local_68,&LAB_000278b0_1,puVar2,0);
      if (*(int *)(param_1 + 0x1c) == 3) {
        if (**(uint **)(param_1 + 0x78) < 2) {
          puVar4 = (undefined4 *)QListData::append();
          *puVar4 = puVar2;
        }
        else {
          puVar4 = (undefined4 *)FUN_0002bdd6(param_1 + 0x78,0x7fffffff,1);
          *puVar4 = puVar2;
        }
      }
    }
    FUN_0002ab4c(&local_58);
LAB_0002992c:
    FUN_00022f22(aQStack_4c);
    return puVar2;
  }
  puVar2 = operator_new(0x3c);
  FUN_0002aadc(puVar2,param_2,param_1);
  FUN_00029368((QDBusMessage *)&local_3c,param_1,param_2);
  QDBusMessage::operator=((QDBusMessage *)(puVar2 + 10),(QDBusMessage *)&local_3c);
  QDBusMessage::~QDBusMessage((QDBusMessage *)&local_3c);
  if ((param_3 == 0) || (param_4 == 0)) {
    if (param_5 == 0) {
      uVar8 = 2;
      goto LAB_00029750;
    }
LAB_0002970a:
    pQVar3 = operator_new(8);
    QObject::QObject(pQVar3,(QObject *)0x0);
    puVar2[9] = pQVar3;
    *(undefined ***)pQVar3 = &PTR_LAB_000416ec_1_00057e9c;
    QObject::connect((QDBusMessage *)&local_3c,pQVar3,"2error(QDBusError,QDBusMessage)",param_3,
                     param_5,2);
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
    pQVar10 = (QThread *)puVar2[9];
    QObject::thread();
    QObject::moveToThread(pQVar10);
  }
  else {
    FUN_0003fb72(puVar2,param_3,param_4);
    if (param_5 != 0) goto LAB_0002970a;
  }
  uVar8 = 1;
LAB_00029750:
  *puVar2 = uVar8;
  FUN_00027674(puVar2);
  return puVar2;
}
