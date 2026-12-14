// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002b7d6、FUN_0002b836、QDBusMessage::arguments、FUN_000242b0、FUN_0002ad9c，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_0002837a，根据条件分支处理。
// 名称：FUN_0002817c
// 地址：0x2817c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002817c(QDBusConnectionPrivate *param_1,QObject *param_2,undefined4 param_3,
                 QDBusMessage *param_4,int *param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  QDBusArgument *pQVar4;
  undefined4 uVar5;
  void *pvVar6;
  QVariant *this;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int extraout_r3;
  int iVar11;
  uint *local_90;
  undefined4 *local_8c;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined4 local_7c;
  QDBusMessage *local_78;
  QDBusMessage *local_74;
  char *local_70;
  char *local_6c;
  char *local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 *local_58;
  undefined4 local_50 [11];

  local_58 = local_50;
  local_60 = 10;
  local_5c = 0;
  if (10 < *(int *)(*param_5 + 4)) {
    FUN_0002b7d6(&local_60);
  }
  iVar11 = 1;
  local_90 = &QListData::shared_null;
  local_78 = (QDBusMessage *)0x0;
  FUN_0002b836(&local_60,(QVariant *)&local_78);
  QDBusMessage::arguments();
  iVar8 = *(int *)(*param_5 + 4) + -1;
  if (*(int *)(local_78 + 0xc) - *(int *)(local_78 + 8) <= iVar8) {
    iVar8 = *(int *)(local_78 + 0xc) - *(int *)(local_78 + 8);
  }
  FUN_000242b0((QVariant *)&local_78);
  this = (QVariant *)&local_78;
  do {
    if (iVar8 < iVar11) {
LAB_0002837a:
      iVar8 = *param_5;
      if ((iVar11 < *(int *)(iVar8 + 4)) &&
         (iVar2 = *(int *)(iVar8 + iVar11 * 4 + *(int *)(iVar8 + 0xc)), iVar8 = FUN_0002ad9c(),
         iVar2 == iVar8)) {
        local_78 = param_4;
        FUN_0002b836(&local_60,&local_78);
        iVar11 = iVar11 + 1;
      }
      local_8c = &QListData::shared_null;
      iVar8 = *(int *)(*param_5 + *(int *)(*param_5 + 0xc));
      if ((iVar8 != 0x2b) && (iVar8 != 0)) {
        QVariant::QVariant(this,iVar8,(void *)0x0);
        FUN_000244e2(&local_8c,this);
        FUN_0002abc4(&local_8c,(local_8c[3] - local_8c[2]) + -1);
        puVar1 = local_58;
        uVar5 = QVariant::constData();
        *puVar1 = uVar5;
        QVariant::~QVariant(this);
      }
      for (; iVar8 = *param_5, iVar11 < *(int *)(iVar8 + 4); iVar11 = iVar11 + 1) {
        QVariant::QVariant(this,*(int *)(iVar8 + iVar11 * 4 + *(int *)(iVar8 + 0xc)),(void *)0x0);
        FUN_000244e2(&local_8c,this);
        FUN_0002abc4(&local_8c,(local_8c[3] - local_8c[2]) + -1);
        local_7c = QVariant::constData();
        FUN_0002b836(&local_60,&local_7c);
        QVariant::~QVariant(this);
      }
      if (param_2 == (QObject *)0x0) {
        uVar7 = 1;
      }
      else {
        QDBusConnection::QDBusConnection((QDBusConnection *)&local_7c,param_1);
        QDBusConnection::QDBusConnection((QDBusConnection *)this,(QDBusConnection *)&local_7c);
        local_74 = param_4;
        QDBusConnection::~QDBusConnection((QDBusConnection *)&local_7c);
        uVar5 = FUN_0003f290(param_2,this);
        FUN_000221a4(param_1);
        pvVar6 = (void *)QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
        uVar7 = (**(code **)(*(int *)param_2 + 8))(param_2,0,param_6,local_58);
        uVar7 = ~uVar7 >> 0x1f;
        FUN_000221a4(0);
        if (pvVar6 != (void *)0x0) {
          if (*(int *)((int)pvVar6 + 4) != 0) {
            FUN_0003f290(param_2,uVar5);
          }
          iVar8 = FUN_00022eda(pvVar6);
          if (iVar8 == 0) {
            operator_delete(pvVar6);
          }
        }
        QDBusConnection::~QDBusConnection((QDBusConnection *)&local_78);
      }
      iVar8 = QDBusMessage::isReplyRequired(param_4);
      if ((iVar8 != 0) && (iVar8 = QDBusMessage::isDelayedReply(param_4), iVar8 == 0)) {
        if (uVar7 == 0) {
          FUN_00024b5a();
          if (extraout_r3 != 0) {
            local_78 = (QDBusMessage *)0x1;
            local_74 = (QDBusMessage *)0x3eb;
            local_70 =
            "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
            local_6c =
            "void QDBusConnectionPrivate::deliverCall(QObject*, int, const QDBusMessage&, const QVector<int>&, int)"
            ;
            local_68 = "default";
            QMessageLogger::debug();
            operator<<(auStack_84,auStack_88,param_1);
            uVar5 = FUN_000248c4(auStack_84,"Automatically sending reply:");
            FUN_0002aabc(auStack_80,uVar5);
            FUN_0002c2f8(&local_7c,auStack_80,&local_8c);
            FUN_0002c29c(&local_7c);
            FUN_0002c29c(auStack_80);
            FUN_0002c29c(auStack_84);
            FUN_0002c29c(auStack_88);
          }
          QDBusMessage::createReply((QDBusMessage *)&local_78,(QList *)param_4);
          FUN_000278b4(param_1,(QDBusMessage *)&local_78);
          QDBusMessage::~QDBusMessage((QDBusMessage *)&local_78);
        }
        else {
          local_78 = (QDBusMessage *)0x1;
          local_74 = (QDBusMessage *)0x3ef;
          local_70 =
          "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
          local_6c =
          "void QDBusConnectionPrivate::deliverCall(QObject*, int, const QDBusMessage&, const QVector<int>&, int)"
          ;
          local_68 = "default";
          QMessageLogger::warning((char *)this,"Internal error: Failed to deliver message");
          FUN_0002421c(this,"Failed to deliver message");
          FUN_00024232(auStack_80,*(undefined4 *)this,*(undefined4 *)(this + 4));
          QDBusMessage::createErrorReply((QDBusMessage *)&local_7c,param_4,0x17,auStack_80);
          FUN_000278b4(param_1,(QDBusMessage *)&local_7c);
          QDBusMessage::~QDBusMessage((QDBusMessage *)&local_7c);
          FUN_00022f08(auStack_80);
        }
      }
      FUN_000242b0(&local_8c);
      FUN_000242b0(&local_90);
      if (local_58 != local_50) {
        free(local_58);
      }
      return;
    }
    iVar10 = *(int *)(*param_5 + iVar11 * 4 + *(int *)(*param_5 + 0xc));
    iVar2 = FUN_0002ad9c();
    if (iVar10 == iVar2) goto LAB_0002837a;
    QDBusMessage::arguments();
    FUN_0002abc4((QVariant *)&local_78,iVar11 + -1);
    FUN_000242b0((QVariant *)&local_78);
    iVar2 = QVariant::userType();
    if (iVar2 != iVar10) {
      iVar2 = QVariant::userType();
      iVar3 = FUN_0002ae9c();
      if (iVar2 != iVar3) {
        local_78 = (QDBusMessage *)0x1;
        local_74 = (QDBusMessage *)0x3b9;
        local_70 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
        local_6c =
        "void QDBusConnectionPrivate::deliverCall(QObject*, int, const QDBusMessage&, const QVector<int>&, int)"
        ;
        local_68 = "default";
        this = (QVariant *)QVariant::userType();
        iVar8 = QVariant::userType();
        iVar11 = QMetaType::typeName(iVar8);
        uVar5 = QMetaType::typeName(iVar10);
        QMessageLogger::fatal
                  ((char *)&local_78,
                   "Internal error: got invalid meta type %d (%s) when trying to convert to meta type %d (%s)"
                   ,this,iVar11,iVar10,uVar5);
        goto LAB_0002837a;
      }
      QVariant::QVariant((QVariant *)&local_78,iVar10,(void *)0x0);
      FUN_000244e2(&local_90,(QVariant *)&local_78);
      QVariant::~QVariant((QVariant *)&local_78);
      pQVar4 = (QDBusArgument *)QVariant::constData();
      if (1 < *local_90) {
        puVar9 = local_90 + local_90[2] + 4;
        uVar5 = QListData::detach((int)&local_90);
        FUN_00024ab4(local_90 + local_90[2] + 4,local_90 + local_90[3] + 4,puVar9);
        iVar2 = FUN_00022ef4(uVar5);
        if (iVar2 == 0) {
          FUN_00024a7c(uVar5);
        }
      }
      iVar2 = QVariant::userType();
      pvVar6 = (void *)QVariant::data();
      iVar2 = QDBusMetaType::demarshall(pQVar4,iVar2,pvVar6);
      if (iVar2 == 0) {
        local_78 = (QDBusMessage *)0x1;
        local_74 = (QDBusMessage *)0x3b4;
        local_70 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
        local_6c =
        "void QDBusConnectionPrivate::deliverCall(QObject*, int, const QDBusMessage&, const QVector<int>&, int)"
        ;
        local_68 = "default";
        this = (QVariant *)QVariant::typeName();
        uVar5 = QVariant::userType();
        QMessageLogger::fatal
                  ((char *)&local_78,
                   "Internal error: demarshalling function for type \'%s\' (%d) failed!",this,uVar5)
        ;
      }
    }
    local_78 = (QDBusMessage *)QVariant::constData();
    iVar11 = iVar11 + 1;
    FUN_0002b836(&local_60,(QVariant *)&local_78);
  } while( true );
}
