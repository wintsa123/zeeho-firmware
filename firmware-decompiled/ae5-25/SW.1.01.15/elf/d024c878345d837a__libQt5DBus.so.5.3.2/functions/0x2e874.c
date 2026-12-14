// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002dc80、QMetaProperty::userType、QMetaProperty::type、QDBusMetaType::typeToSignature、QDBusAbstractInterfacePrivate::property，使用字符串 "bool QDBusAbstractInterfacePrivate::property(…"，并访问全局量 DAT_00042c99，根据条件分支处理。
// 名称：FUN_0002e874
// 地址：0x2e874
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002e874(int param_1,undefined4 param_2,QVariant *param_3)

{
  int *piVar1;
  QDBusMetaType *this;
  undefined4 uVar2;
  undefined4 uVar3;
  QDBusMessage *this_00;
  void *pvVar4;
  void *pvVar5;
  QVariant *pQVar6;
  QDBusMetaType *pQVar7;
  QDBusArgument *pQVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  undefined8 uVar13;
  undefined2 uVar14;
  char *local_9c;
  int local_84;
  QDBusMessage aQStack_80 [4];
  int *local_7c;
  QString *pQStack_78;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  int local_64;
  int local_60 [4];
  int *local_50;
  undefined1 *puStack_4c;
  QString *local_48;
  int *local_40;
  undefined1 *puStack_3c;
  QString *local_38;
  char *local_34;
  char *local_30;
  undefined1 *puStack_2c;

  if ((*(char *)(param_1 + 0x68) == '\0') || (iVar10 = FUN_0002dc80(), iVar10 == 0)) {
    return 0;
  }
  this = (QDBusMetaType *)QMetaProperty::userType();
  uVar13 = QMetaProperty::type();
  if ((int)uVar13 == 0x29) {
    local_9c = "";
  }
  else {
    local_9c = (char *)QDBusMetaType::typeToSignature(this,(int)((ulonglong)uVar13 >> 0x20));
    if (local_9c == (char *)0x0) {
      local_40 = (int *)0x1;
      puStack_3c = (undefined1 *)0x82;
      local_38 = (QString *)0x4355a;
      local_34 = "bool QDBusAbstractInterfacePrivate::property(const QMetaProperty&, void*) const";
      local_30 = "default";
      uVar2 = QMetaProperty::typeName();
      local_60[0] = *(int *)(param_1 + 0x50);
      FUN_00022ea8();
      QString::toLocal8Bit_helper((QChar *)&local_50,*(int *)(local_60[0] + 0xc) + local_60[0]);
      iVar10 = local_50[3] + (int)local_50;
      uVar3 = QMetaProperty::name();
      QMessageLogger::warning
                ((char *)&local_40,
                 "QDBusAbstractInterface: type %s must be registered with Qt D-Bus before it can be used to read property %s.%s"
                 ,uVar2,iVar10,uVar3);
      uVar14 = (undefined2)((uint)uVar3 >> 0x10);
      FUN_00022f3c((QChar *)&local_50);
      FUN_00022f08(local_60);
      FUN_0002a962(&local_64,"Unregistered type %1 cannot be handled",0xffffffff);
      uVar2 = QMetaProperty::typeName();
      FUN_0002421c((QChar *)&local_50,uVar2);
      FUN_00024232(auStack_68,local_50,puStack_4c);
      QString::arg(local_60,&local_64,auStack_68,0,CONCAT22(uVar14,0x20));
      QDBusError::QDBusError((QDBusError *)&local_40,2,local_60);
      QDBusError::operator=((QDBusError *)(param_1 + 0x54),(QDBusError *)&local_40);
      FUN_00022f22((QDBusError *)&local_40);
      FUN_00022f08(local_60);
      FUN_00022f08(auStack_68);
      FUN_00022f08(&local_64);
      return 0;
    }
  }
  FUN_0002421c((QDBusError *)&local_40,"org.freedesktop.DBus.Properties");
  FUN_00024232((QString *)local_60,local_40,puStack_3c);
  FUN_0002421c((QVariant *)&local_50,&DAT_00042c99);
  FUN_00024232((QString *)&local_64,local_50,puStack_4c);
  QDBusMessage::createMethodCall
            ((QDBusMessage *)&local_84,(QString *)(param_1 + 0x44),(QString *)(param_1 + 0x4c),
             (QString *)local_60,(QString *)&local_64);
  FUN_00022f08((QString *)&local_64);
  FUN_00022f08((QString *)local_60);
  *(byte *)(local_84 + 0x34) = *(byte *)(local_84 + 0x34) | 4;
  QVariant::QVariant((QVariant *)&local_40,(QString *)(param_1 + 0x50));
  this_00 = (QDBusMessage *)
            QDBusMessage::operator<<((QDBusMessage *)&local_84,(QVariant *)&local_40);
  uVar2 = QMetaProperty::name();
  FUN_00024890((QString *)local_60,uVar2,0xffffffff);
  QVariant::QVariant((QVariant *)&local_50,(QString *)local_60);
  QDBusMessage::operator<<(this_00,(QVariant *)&local_50);
  QVariant::~QVariant((QVariant *)&local_50);
  FUN_00022f08((QString *)local_60);
  QVariant::~QVariant((QVariant *)&local_40);
  uVar2 = *(undefined4 *)(param_1 + 100);
  QDBusConnection::call(aQStack_80,param_1 + 0x40,(QDBusMessage *)&local_84,1,uVar2);
  uVar14 = (undefined2)((uint)uVar2 >> 0x10);
  iVar10 = QDBusMessage::type(aQStack_80);
  if (iVar10 != 2) {
    iVar10 = 0;
    QDBusError::QDBusError((QDBusError *)&local_40,aQStack_80);
    QDBusError::operator=((QDBusError *)(param_1 + 0x54),(QDBusError *)&local_40);
    FUN_00022f22((QDBusError *)&local_40);
    goto LAB_0002e508;
  }
  QDBusMessage::signature();
  FUN_0002421c((QVariant *)&local_50,&DAT_000449f8);
  local_40 = local_50;
  puStack_3c = puStack_4c;
  iVar10 = QString::operator==((QString *)local_60,local_50,puStack_4c);
  FUN_00022f08((QString *)local_60);
  if (iVar10 == 0) {
    FUN_0002421c((QDBusError *)&local_40,
                 "Invalid signature `%1\' in return from call to org.freedesktop.DBus.Properties");
    FUN_00024232((QString *)&local_64,local_40,puStack_3c);
    QDBusMessage::signature();
    QString::arg((QVariant *)&local_50,(QString *)&local_64,(QString *)local_60,0,
                 CONCAT22(uVar14,0x20));
    QDBusError::QDBusError((QDBusError *)&local_40,0x12,(QVariant *)&local_50);
    QDBusError::operator=((QDBusError *)(param_1 + 0x54),(QDBusError *)&local_40);
    FUN_00022f22((QDBusError *)&local_40);
    FUN_00022f08((QVariant *)&local_50);
    FUN_00022f08((QString *)local_60);
    FUN_00022f08((QString *)&local_64);
    goto LAB_0002e508;
  }
  local_7c = &QArrayData::shared_null;
  QDBusMessage::arguments();
  iVar12 = *(int *)(local_64 + *(int *)(local_64 + 8) * 4 + 0x10);
  pvVar4 = (void *)FUN_0002ee90();
  pvVar5 = (void *)QVariant::userType();
  if (pvVar4 == pvVar5) {
    pQVar6 = (QVariant *)QVariant::constData();
    QVariant::QVariant((QVariant *)&local_50,pQVar6);
  }
  else {
    local_40 = (int *)0x0;
    local_38 = (QString *)0x80000000;
    iVar12 = QVariant::convert(iVar12,pvVar4);
    local_50 = local_40;
    if (iVar12 == 0) {
      local_48 = (QString *)0x80000000;
      local_50 = (int *)0x0;
    }
    else {
      local_40 = (int *)0x0;
      puStack_4c = puStack_3c;
      local_48 = local_38;
      local_38 = (QString *)0x80000000;
    }
    QVariant::~QVariant((QVariant *)&local_40);
  }
  QVariant::QVariant((QVariant *)local_60,(QVariant *)&local_50);
  QVariant::~QVariant((QVariant *)&local_50);
  FUN_000242b0((QDBusArgument *)&local_64);
  pQVar7 = (QDBusMetaType *)QVariant::userType();
  if (this == pQVar7) {
    if (this == (QDBusMetaType *)0x29) goto LAB_0002e6cc;
LAB_0002e6e2:
    QMetaType::destruct((int)this,param_3);
    pvVar4 = (void *)QVariant::constData();
    QMetaType::construct((int)this,param_3,pvVar4);
  }
  else if (this == (QDBusMetaType *)0x29) {
LAB_0002e6cc:
    QVariant::operator=(param_3,(QVariant *)local_60);
  }
  else {
    if ((*local_9c == 'v') && (local_9c[1] == '\0')) goto LAB_0002e6e2;
    iVar10 = QVariant::userType();
    iVar12 = FUN_0002ae9c();
    if (iVar10 == iVar12) {
      pvVar4 = (void *)FUN_0002ae9c();
      pvVar5 = (void *)QVariant::userType();
      if (pvVar4 == pvVar5) {
        pQVar8 = (QDBusArgument *)QVariant::constData();
        QDBusArgument::QDBusArgument((QDBusArgument *)&local_64,pQVar8);
      }
      else {
        QDBusArgument::QDBusArgument((QDBusArgument *)&local_40);
        iVar10 = QVariant::convert((int)local_60,pvVar4);
        if (iVar10 == 0) {
          QDBusArgument::QDBusArgument((QDBusArgument *)&local_64);
        }
        else {
          QDBusArgument::QDBusArgument((QDBusArgument *)&local_64,(QDBusArgument *)&local_40);
        }
        QDBusArgument::~QDBusArgument((QDBusArgument *)&local_40);
      }
      QDBusArgument::currentSignature();
      QString::toLatin1_helper_inplace((QString *)&local_40);
      piVar1 = local_40;
      local_40 = local_7c;
      local_7c = piVar1;
      FUN_00022f3c((QString *)&local_40);
      FUN_00022f08((QVariant *)&local_50);
      iVar10 = qstrcmp((QByteArray *)&local_7c,local_9c);
      if (iVar10 == 0) {
        iVar10 = QDBusMetaType::demarshall((QDBusArgument *)&local_64,(int)this,param_3);
        QDBusArgument::~QDBusArgument((QDBusArgument *)&local_64);
        goto LAB_0002e6d4;
      }
      QDBusArgument::~QDBusArgument((QDBusArgument *)&local_64);
      pcVar11 = "user type";
    }
    else {
      pcVar11 = (char *)QVariant::typeName();
      uVar13 = QVariant::userType();
      pcVar9 = (char *)QDBusMetaType::typeToSignature
                                 ((QDBusMetaType *)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      QByteArray::operator=((QByteArray *)&local_7c,pcVar9);
    }
    FUN_0002421c((QString *)&local_40,
                 "Unexpected `%1\' (%2) when retrieving property `%3.%4\' (expected type `%5\' (%6))"
                );
    FUN_00024232(&pQStack_78,local_40,puStack_3c);
    FUN_0002a962((QDBusArgument *)&local_64,pcVar11,0xffffffff);
    iVar10 = (int)local_7c + local_7c[3];
    if (iVar10 == 0) {
      iVar12 = 0;
    }
    else {
      for (iVar12 = 0; (local_7c[1] != iVar12 && (*(char *)(iVar10 + iVar12) != '\0'));
          iVar12 = iVar12 + 1) {
      }
    }
    FUN_0002a962(auStack_68,iVar10,iVar12);
    uVar2 = QMetaProperty::name();
    FUN_00024890(auStack_6c,uVar2,0xffffffff);
    uVar2 = QMetaProperty::typeName();
    FUN_0002a962(auStack_70,uVar2,0xffffffff);
    FUN_0002a962(auStack_74,local_9c,0xffffffff);
    local_40 = &local_64;
    puStack_3c = auStack_68;
    local_38 = (QString *)(param_1 + 0x50);
    local_34 = auStack_6c;
    local_30 = auStack_70;
    puStack_2c = auStack_74;
    QString::multiArg((int)&local_50,&pQStack_78);
    QDBusError::QDBusError((QDBusError *)&local_40,0x12,(QVariant *)&local_50);
    QDBusError::operator=((QDBusError *)(param_1 + 0x54),(QDBusError *)&local_40);
    FUN_00022f22((QDBusError *)&local_40);
    FUN_00022f08((QVariant *)&local_50);
    FUN_00022f08(auStack_74);
    FUN_00022f08(auStack_70);
    FUN_00022f08(auStack_6c);
    FUN_00022f08(auStack_68);
    FUN_00022f08(&local_64);
    FUN_00022f08(&pQStack_78);
    iVar10 = 0;
  }
LAB_0002e6d4:
  QVariant::~QVariant((QVariant *)local_60);
  FUN_00022f3c(&local_7c);
LAB_0002e508:
  QDBusMessage::~QDBusMessage(aQStack_80);
  QDBusMessage::~QDBusMessage((QDBusMessage *)&local_84);
  return iVar10;
}
