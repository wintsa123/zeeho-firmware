// 功能：实现 qDBusReplyFill：处理相关业务逻辑；调用 QDBusError::QDBusError、FUN_00022f08、QDBusError::isValid、std::swap<QVariant::Private>、QVariant::~QVariant，使用字符串 "no signature"，并访问全局量 LAB_0003a78c，根据条件分支处理。
// 名称：qDBusReplyFill
// 地址：0x3a5cc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* qDBusReplyFill(QDBusMessage const&, QDBusError&, QVariant&) */

void qDBusReplyFill(QDBusMessage *param_1,QDBusError *param_2,QVariant *param_3)

{
  undefined4 *puVar1;
  undefined4 **ppuVar2;
  int iVar3;
  int iVar4;
  QVariant *pQVar5;
  char *pcVar6;
  void *pvVar7;
  void *pvVar8;
  QDBusArgument *pQVar9;
  undefined4 uVar10;
  QString **ppQVar11;
  QDBusMetaType *this;
  char *pcVar12;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined4 *local_78;
  undefined4 *local_74;
  QString *local_70;
  undefined4 *local_6c;
  QString *local_68;
  undefined4 *local_64;
  QString *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  char *pcStack_54;
  int local_50;
  char *pcStack_4c;
  int local_48;
  char *pcStack_44;
  int local_40;
  char *pcStack_3c;
  undefined4 **local_38;
  QString **local_34;
  undefined4 **local_30;
  QString **local_2c;

  QDBusError::QDBusError((QDBusError *)&local_38,param_1);
  QDBusError::operator=(param_2,(QDBusError *)&local_38);
  FUN_00022f08(&local_30);
  FUN_00022f08(&local_34);
  iVar3 = QDBusError::isValid(param_2);
  if (iVar3 != 0) {
    local_30 = (undefined4 **)0x80000000;
    local_38 = (undefined4 **)0x0;
    std::swap<QVariant::Private>((Private *)param_3,(Private *)&local_38);
    QVariant::~QVariant((QVariant *)&local_38);
    return;
  }
  QDBusMessage::arguments();
  bVar14 = false;
  if (0 < *(int *)(local_40 + 0xc) - *(int *)(local_40 + 8)) {
    QDBusMessage::arguments();
    FUN_0002abc4((QDBusError *)&local_38,0);
    iVar3 = QVariant::userType();
    iVar4 = QVariant::userType();
    bVar14 = iVar3 == iVar4;
    FUN_000242b0((QDBusError *)&local_38);
  }
  FUN_000242b0(&local_40);
  if (bVar14) {
    QDBusMessage::arguments();
    pQVar5 = (QVariant *)FUN_0002abc4((QDBusError *)&local_38,0);
    QVariant::operator=(param_3,pQVar5);
    FUN_000242b0((QDBusError *)&local_38);
    return;
  }
  uVar15 = QVariant::userType();
  pcVar6 = (char *)QDBusMetaType::typeToSignature
                             ((QDBusMetaType *)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  local_78 = &QArrayData::shared_null;
  QDBusMessage::arguments();
  iVar4 = (int)local_38[2];
  iVar13 = (int)local_38[3];
  FUN_000242b0((QDBusError *)&local_38);
  iVar3 = 0;
  if (0 < iVar13 - iVar4) {
    QDBusMessage::arguments();
    FUN_0002abc4((QDBusError *)&local_38,0);
    iVar3 = QVariant::userType();
    iVar4 = FUN_0002ae9c();
    FUN_000242b0((QDBusError *)&local_38);
    if (iVar3 == iVar4) {
      QDBusMessage::arguments();
      iVar3 = FUN_0002abc4(&local_40,0);
      pvVar7 = (void *)FUN_0002ae9c();
      pvVar8 = (void *)QVariant::userType();
      if (pvVar7 == pvVar8) {
        pQVar9 = (QDBusArgument *)QVariant::constData();
        QDBusArgument::QDBusArgument((QDBusArgument *)&local_48,pQVar9);
      }
      else {
        QDBusArgument::QDBusArgument((QDBusArgument *)&local_38);
        iVar3 = QVariant::convert(iVar3,pvVar7);
        if (iVar3 == 0) {
          QDBusArgument::QDBusArgument((QDBusArgument *)&local_48);
        }
        else {
          QDBusArgument::QDBusArgument((QDBusArgument *)&local_48,(QDBusArgument *)&local_38);
        }
        QDBusArgument::~QDBusArgument((QDBusArgument *)&local_38);
      }
      FUN_000242b0(&local_40);
      QDBusArgument::currentSignature();
      QString::toLatin1_helper_inplace((QString *)&local_38);
      ppuVar2 = local_38;
      local_38 = (undefined4 **)local_78;
      local_78 = ppuVar2;
      FUN_00022f3c((QDBusError *)&local_38);
      FUN_00022f08(&local_40);
      if (pcVar6 == (char *)0x0) {
        iVar3 = local_78[1];
      }
      else {
        iVar3 = qstrcmp((QByteArray *)&local_78,pcVar6);
      }
      if (iVar3 == 0) {
        iVar3 = QVariant::userType();
        pvVar7 = (void *)QVariant::data();
        QDBusMetaType::demarshall((QDBusArgument *)&local_48,iVar3,pvVar7);
        QDBusArgument::~QDBusArgument((QDBusArgument *)&local_48);
        goto LAB_0003a78c;
      }
      QDBusArgument::~QDBusArgument((QDBusArgument *)&local_48);
      iVar3 = 0;
    }
    else {
      QDBusMessage::arguments();
      FUN_0002abc4((QDBusError *)&local_38,0);
      this = (QDBusMetaType *)QVariant::userType();
      FUN_000242b0((QDBusError *)&local_38);
      uVar15 = QMetaType::typeName((int)this);
      iVar3 = (int)uVar15;
      pcVar12 = (char *)QDBusMetaType::typeToSignature(this,(int)((ulonglong)uVar15 >> 0x20));
      QByteArray::operator=((QByteArray *)&local_78,pcVar12);
    }
  }
  if (local_78[1] == 0) {
    QByteArray::operator=((QByteArray *)&local_78,"no signature");
  }
  local_74 = &QArrayData::shared_null;
  if (iVar3 == 0) {
    ppQVar11 = &local_68;
    local_68 = (QString *)
               QString::fromLatin1_helper
                         ("Unexpected reply signature: got \"%1\", expected \"%2\" (%3)",0x38);
    FUN_00037f70(&local_50,&local_78);
    local_64 = (undefined4 *)QString::fromLatin1_helper(pcStack_4c,local_50);
    FUN_0002421c(&local_48,pcVar6);
    local_60 = (QString *)QString::fromLatin1_helper(pcStack_44,local_48);
    uVar10 = QVariant::typeName();
    FUN_0002421c(&local_40,uVar10);
    local_5c = (undefined4 *)QString::fromLatin1_helper(pcStack_3c,local_40);
    local_38 = &local_64;
    local_34 = &local_60;
    local_30 = &local_5c;
    QString::multiArg((int)&local_58,ppQVar11);
    puVar1 = local_58;
    local_58 = local_74;
    local_74 = puVar1;
    FUN_00022f08(&local_58);
    FUN_00022f08(&local_5c);
    FUN_00022f08(&local_60);
    FUN_00022f08(&local_64);
  }
  else {
    local_70 = (QString *)
               QString::fromLatin1_helper
                         ("Unexpected reply signature: got \"%1\" (%4), expected \"%2\" (%3)",0x3d);
    FUN_00037f70(&local_58,&local_78);
    local_6c = (undefined4 *)QString::fromLatin1_helper(pcStack_54,(int)local_58);
    FUN_0002421c(&local_50,pcVar6);
    local_68 = (QString *)QString::fromLatin1_helper(pcStack_4c,local_50);
    uVar10 = QVariant::typeName();
    FUN_0002421c(&local_48,uVar10);
    local_64 = (undefined4 *)QString::fromLatin1_helper(pcStack_44,local_48);
    FUN_0002421c(&local_40,iVar3);
    local_60 = (QString *)QString::fromLatin1_helper(pcStack_3c,local_40);
    ppQVar11 = &local_70;
    local_38 = &local_6c;
    local_34 = &local_68;
    local_30 = &local_64;
    local_2c = &local_60;
    QString::multiArg((int)&local_5c,ppQVar11);
    puVar1 = local_5c;
    local_5c = local_74;
    local_74 = puVar1;
    FUN_00022f08(&local_5c);
    FUN_00022f08(&local_60);
    FUN_00022f08(&local_64);
    FUN_00022f08(&local_68);
    FUN_00022f08(&local_6c);
  }
  FUN_00022f08(ppQVar11);
  QDBusError::QDBusError((QDBusError *)&local_38,0x12,&local_74);
  QDBusError::operator=(param_2,(QDBusError *)&local_38);
  FUN_00022f08(&local_30);
  FUN_00022f08(&local_34);
  local_30 = (undefined4 **)0x80000000;
  local_38 = (undefined4 **)0x0;
  std::swap<QVariant::Private>((Private *)param_3,(Private *)&local_38);
  QVariant::~QVariant((QVariant *)&local_38);
  FUN_00022f08(&local_74);
LAB_0003a78c:
  FUN_00022f3c(&local_78);
  return;
}
