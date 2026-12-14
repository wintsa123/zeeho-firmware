// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00025190、QDBusMessage::service、FUN_00025100、FUN_00022f08、FUN_00029368，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 PTR_LAB_000416ec_1_00057e9c，根据条件分支处理。
// 名称：FUN_00029afc
// 地址：0x29afc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusMessage *
FUN_00029afc(QDBusMessage *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  void *pvVar2;
  QObject *this;
  undefined4 uVar3;
  QDBusError *pQVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_r3;
  int extraout_r3_00;
  undefined1 auStack_80 [4];
  int local_7c;
  undefined1 auStack_78 [4];
  int local_74;
  QDBusMessage aQStack_70 [4];
  int local_6c;
  undefined1 auStack_68 [4];
  int local_64;
  undefined1 auStack_60 [4];
  QDBusError aQStack_5c [16];
  int local_4c [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  FUN_00025190(param_2);
  if (param_4 - 1U < 2) {
    QDBusMessage::service();
    iVar1 = FUN_00025100(param_2,&local_3c);
    FUN_00022f08(&local_3c);
    if (iVar1 != 0) {
      FUN_00029368(param_1,param_2,param_3);
      return param_1;
    }
  }
  if ((QCoreApplication::self == 0) || (param_4 == 1)) {
    QDBusError::QDBusError(aQStack_5c);
    iVar1 = FUN_0002c702(param_3,*(undefined4 *)(param_2 + 0xc),aQStack_5c);
    if (iVar1 == 0) {
      local_3c = 1;
      uStack_38 = 0x79c;
      local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
      local_30 = "QDBusMessage QDBusConnectionPrivate::sendWithReply(const QDBusMessage&, int, int)"
      ;
      local_2c = "default";
      QDBusMessage::service();
      FUN_0002a94e(&local_7c,auStack_80);
      iVar7 = *(int *)(local_7c + 0xc);
      QDBusMessage::path();
      FUN_0002a94e(&local_74,auStack_78);
      iVar6 = *(int *)(local_74 + 0xc);
      QDBusMessage::interface();
      FUN_0002a94e(&local_6c,aQStack_70);
      iVar1 = *(int *)(local_6c + 0xc);
      QDBusMessage::member();
      FUN_0002a94e(&local_64,auStack_68);
      iVar5 = *(int *)(local_64 + 0xc);
      QDBusError::message();
      FUN_0002a94e(local_4c,auStack_60);
      QMessageLogger::warning
                ((char *)&local_3c,
                 "QDBusConnection: error: could not send message to service \"%s\" path \"%s\" interface \"%s\" member \"%s\": %s"
                 ,local_7c + iVar7,local_74 + iVar6,local_6c + iVar1,local_64 + iVar5,
                 local_4c[0] + *(int *)(local_4c[0] + 0xc));
      FUN_00022f3c(local_4c);
      FUN_00022f08(auStack_60);
      FUN_00022f3c(&local_64);
      FUN_00022f08(auStack_68);
      FUN_00022f3c(&local_6c);
      FUN_00022f08(aQStack_70);
      FUN_00022f3c(&local_74);
      FUN_00022f08(auStack_78);
      FUN_00022f3c(&local_7c);
      FUN_00022f08(auStack_80);
      QDBusError::operator=((QDBusError *)(param_2 + 0x44),aQStack_5c);
      FUN_0002acf8(param_1,aQStack_5c);
    }
    else {
      FUN_00024b5a();
      if (extraout_r3 != 0) {
        local_3c = 1;
        uStack_38 = 0x7a4;
        local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
        local_30 =
        "QDBusMessage QDBusConnectionPrivate::sendWithReply(const QDBusMessage&, int, int)";
        local_2c = "default";
        QMessageLogger::debug();
        operator<<(&local_64,auStack_68,param_2);
        uVar3 = FUN_000248c4(&local_64,"sending message (blocking):");
        FUN_0002aabc(auStack_60,uVar3);
        operator<<((Connection *)local_4c,auStack_60,param_3);
        FUN_0002c29c((Connection *)local_4c);
        FUN_0002c29c(auStack_60);
        FUN_0002c29c(&local_64);
        FUN_0002c29c(auStack_68);
      }
      dbus_error_init((Connection *)local_4c);
      uVar3 = *(undefined4 *)(param_2 + 0x20);
      dbus_error_free((Connection *)local_4c);
      uVar3 = dbus_connection_send_with_reply_and_block(uVar3,iVar1,param_5,(Connection *)local_4c);
      dbus_message_unref(iVar1);
      iVar1 = dbus_error_is_set((Connection *)local_4c);
      if (iVar1 == 0) {
        FUN_0002cc56(aQStack_70,uVar3,*(undefined4 *)(param_2 + 0xc));
        dbus_message_unref(uVar3);
        FUN_00024b5a();
        if (extraout_r3_00 != 0) {
          local_3c = 1;
          uStack_38 = 0x7b1;
          local_34 =
          "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
          local_30 =
          "QDBusMessage QDBusConnectionPrivate::sendWithReply(const QDBusMessage&, int, int)";
          local_2c = "default";
          QMessageLogger::debug();
          operator<<(auStack_68,&local_6c,param_2);
          uVar3 = FUN_000248c4(auStack_68,"got message reply (blocking):");
          FUN_0002aabc(&local_64,uVar3);
          operator<<(auStack_60,&local_64,aQStack_70);
          FUN_0002c29c(auStack_60);
          FUN_0002c29c(&local_64);
          FUN_0002c29c(auStack_68);
          FUN_0002c29c(&local_6c);
        }
        QDBusMessage::QDBusMessage(param_1,aQStack_70);
        QDBusMessage::~QDBusMessage(aQStack_70);
      }
      else {
        QDBusError::QDBusError((QDBusError *)&local_3c,(DBusError *)local_4c);
        dbus_error_free((Connection *)local_4c);
        pQVar4 = (QDBusError *)QDBusError::operator=(aQStack_5c,(QDBusError *)&local_3c);
        QDBusError::operator=((QDBusError *)(param_2 + 0x44),pQVar4);
        FUN_00022f22((QDBusError *)&local_3c);
        FUN_0002acf8(param_1,aQStack_5c);
      }
      dbus_error_free((Connection *)local_4c);
    }
    FUN_00022f22(aQStack_5c);
  }
  else {
    pvVar2 = (void *)FUN_00029690(param_2,param_3,0,0,0,param_5);
    iVar1 = QDBusMessage::type((QDBusMessage *)((int)pvVar2 + 0x28));
    if (iVar1 == 0) {
      this = operator_new(8);
      QObject::QObject(this,(QObject *)0x0);
      *(undefined ***)this = &PTR_LAB_000416ec_1_00057e9c;
      *(QObject **)((int)pvVar2 + 0x24) = this;
      QEventLoop::QEventLoop((QEventLoop *)&local_3c,(QObject *)0x0);
      QObject::connect((Connection *)local_4c,*(undefined4 *)((int)pvVar2 + 0x24),
                       "2reply(QDBusMessage)",(QEventLoop *)&local_3c,"1quit()",0);
      QMetaObject::Connection::~Connection((Connection *)local_4c);
      QObject::connect((Connection *)local_4c,*(undefined4 *)((int)pvVar2 + 0x24),
                       "2error(QDBusError,QDBusMessage)",(QEventLoop *)&local_3c,"1quit()",0);
      QMetaObject::Connection::~Connection((Connection *)local_4c);
      QEventLoop::exec((QEventLoop *)&local_3c,5);
      QEventLoop::~QEventLoop((QEventLoop *)&local_3c);
    }
    QDBusMessage::QDBusMessage((QDBusMessage *)local_4c,(QDBusMessage *)((int)pvVar2 + 0x28));
    QDBusError::QDBusError((QDBusError *)&local_3c,(QDBusMessage *)local_4c);
    QDBusError::operator=((QDBusError *)(param_2 + 0x44),(QDBusError *)&local_3c);
    FUN_00022f22((QEventLoop *)&local_3c);
    FUN_00022eda(pvVar2);
    if (pvVar2 != (void *)0x0) {
      FUN_0003fa8c(pvVar2);
      operator_delete(pvVar2);
    }
    QDBusMessage::QDBusMessage(param_1,(QDBusMessage *)local_4c);
    QDBusMessage::~QDBusMessage((QDBusMessage *)local_4c);
  }
  return param_1;
}
