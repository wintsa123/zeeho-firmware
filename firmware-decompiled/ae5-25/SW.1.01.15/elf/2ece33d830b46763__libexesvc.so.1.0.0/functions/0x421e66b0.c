// 功能：ExeSvcControl：检查 ActivityInfo。
// 名称：checkActivityInfo
// 地址：0x421e66b0
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* ExeSvcControl::checkActivityInfo(QString const&, QSharedPointer<_ResumeActivityInfo>&) */

undefined4 __thiscall
ExeSvcControl::checkActivityInfo(ExeSvcControl *this,QString *param_1,QSharedPointer *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  QString *pQVar7;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  QDebug aQStack_68 [4];
  QDebug aQStack_64 [4];
  QDebug aQStack_60 [4];
  QDebug aQStack_5c [4];
  int *local_58 [2];
  int *local_50 [2];
  undefined4 *local_48;
  undefined4 *puStack_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_48 = &QArrayData::shared_null;
  puStack_44 = &QArrayData::shared_null;
  local_40 = &QListData::shared_null;
  if (*(int *)(*(int *)param_1 + 4) == 0) {
    local_3c = (undefined4 *)0x1;
    local_38 = 0xac;
    local_34 = "src/exesvc_svc.cpp";
    local_30 =
    "int ExeSvcControl::checkActivityInfo(const QString&, QSharedPointer<_ResumeActivityInfo>&)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_50,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"checkActivityInfo");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"activity is empty");
    QDebug::operator<<(pQVar1,-1);
    uVar5 = 0xffffffff;
    QDebug::~QDebug((QDebug *)local_50);
    goto LAB_421e6766;
  }
  spappframework::ModuleManager::self();
  if (local_58[0] == (int *)0x0) {
    local_3c = (undefined4 *)0x1;
    local_38 = 0x6a;
    local_34 = "src/exesvc_svc.cpp";
    local_30 =
    "int ExeSvcControl::checkActivityInfo(const QString&, QSharedPointer<_ResumeActivityInfo>&)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_50,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6a);
    QDebug::operator<<(pQVar1,"get modulemanager failed\n");
    uVar5 = 0xffffffff;
    QDebug::~QDebug((QDebug *)local_50);
  }
  else {
    spappframework::ActivityManager::self();
    if (local_50[0] == (int *)0x0) {
      local_3c = (undefined4 *)0x1;
      local_38 = 0x70;
      local_34 = "src/exesvc_svc.cpp";
      local_30 =
      "int ExeSvcControl::checkActivityInfo(const QString&, QSharedPointer<_ResumeActivityInfo>&)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x70);
      QDebug::operator<<(pQVar1,"get activitymanager failed\n");
      uVar5 = 0xffffffff;
      QDebug::~QDebug(aQStack_5c);
    }
    else {
      local_74 = &QListData::shared_null;
      (**(code **)(*local_50[0] + 0x2c))
                (local_50[0],(QList<spappframework::ActivityInfo_> *)&local_74);
      if (local_74[3] == local_74[2]) {
        local_3c = (undefined4 *)0x1;
        local_38 = 0x7b;
        local_34 = "src/exesvc_svc.cpp";
        local_30 =
        "int ExeSvcControl::checkActivityInfo(const QString&, QSharedPointer<_ResumeActivityInfo>&)"
        ;
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x7b);
        QDebug::operator<<(pQVar1,"Read Activity list Failed.");
        QDebug::~QDebug(aQStack_5c);
LAB_421e687a:
        uVar5 = 0xfffffffe;
        QList<spappframework::ActivityInfo_>::~QList
                  ((QList<spappframework::ActivityInfo_> *)&local_74);
      }
      else {
        iVar6 = 0;
        while( true ) {
          if ((int)(local_74[3] - local_74[2]) <= iVar6) break;
          iVar2 = operator==(param_1,(QString *)local_74[local_74[2] + iVar6 + 4]);
          if (iVar2 != 0) {
            pQVar7 = (QString *)local_74[iVar6 + local_74[2] + 4];
            QString::operator=((QString *)&local_48,pQVar7);
            QString::operator=((QString *)&puStack_44,pQVar7 + 4);
            if (local_40 != *(undefined4 **)(pQVar7 + 8)) {
              QList<QString>::QList((QList *)&local_3c);
              puVar3 = local_40;
              local_40 = local_3c;
              local_3c = puVar3;
              QList<QString>::~QList((QList<QString> *)&local_3c);
            }
            break;
          }
          iVar6 = iVar6 + 1;
        }
        if (local_48[1] == 0) {
          uVar5 = 0xfffffffe;
        }
        else {
          puVar3 = operator_new(0x10);
          puVar3[2] = &QListData::shared_null;
          *puVar3 = &QArrayData::shared_null;
          puVar3[1] = &QArrayData::shared_null;
          puVar3[3] = &QMapDataBase::shared_null;
          puVar4 = operator_new(0x10);
          puVar4[3] = puVar3;
          puVar4[2] = QtSharedPointer::
                      ExternalRefCountWithCustomDeleter<_ResumeActivityInfo,QtSharedPointer::NormalDeleter>
                      ::deleter;
          *puVar4 = 1;
          puVar4[1] = 1;
          iVar6 = *(int *)(param_2 + 4);
          *(undefined4 **)param_2 = puVar3;
          *(undefined4 **)(param_2 + 4) = puVar4;
          if (iVar6 != 0) {
            FUN_421e57b0();
          }
          QString::operator=(*(QString **)param_2,(QString *)&local_48);
          QString::operator=((QString *)(*(int *)param_2 + 4),(QString *)&puStack_44);
          local_70 = &QListData::shared_null;
          local_6c = &QListData::shared_null;
          (**(code **)(*local_58[0] + 0x4c))
                    (local_58[0],(QList<spappframework::_ModuleInfo> *)&local_6c);
          local_3c = (undefined4 *)0x1;
          local_38 = 0x90;
          local_34 = "src/exesvc_svc.cpp";
          local_30 =
          "int ExeSvcControl::checkActivityInfo(const QString&, QSharedPointer<_ResumeActivityInfo>&)"
          ;
          local_2c = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_64,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"depend module ");
          QDebug::QDebug(aQStack_5c,pQVar1);
          operator<<(aQStack_60,aQStack_5c,&local_40);
          QDebug::~QDebug(aQStack_60);
          QDebug::~QDebug(aQStack_5c);
          QDebug::~QDebug(aQStack_64);
          if (local_40[3] != local_40[2]) {
            if (local_6c[3] == local_6c[2]) {
              local_3c = (undefined4 *)0x1;
              local_38 = 0x94;
              local_34 = "src/exesvc_svc.cpp";
              local_30 =
              "int ExeSvcControl::checkActivityInfo(const QString&, QSharedPointer<_ResumeActivityInfo>&)"
              ;
              local_2c = "default";
              QMessageLogger::debug();
              pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x94);
              QDebug::operator<<(pQVar1,"Read module list failed.");
LAB_421e6a44:
              QDebug::~QDebug(aQStack_5c);
              QList<spappframework::_ModuleInfo>::~QList
                        ((QList<spappframework::_ModuleInfo> *)&local_6c);
              QList<QString>::~QList((QList<QString> *)&local_70);
              goto LAB_421e687a;
            }
            iVar6 = 0;
            while( true ) {
              iVar2 = QList<QString>::size((QList<QString> *)&local_40);
              if (iVar2 <= iVar6) break;
              pQVar7 = (QString *)QList<QString>::at((QList<QString> *)&local_40,iVar6);
              iVar2 = parseDependences(this,pQVar7,(QList *)&local_6c,(QStringList *)&local_70,
                                       param_2);
              local_3c = (undefined4 *)0x1;
              if (iVar2 != 0) {
                local_38 = 0x9c;
                local_34 = "src/exesvc_svc.cpp";
                local_30 =
                "int ExeSvcControl::checkActivityInfo(const QString&, QSharedPointer<_ResumeActivityInfo>&)"
                ;
                local_2c = "default";
                QMessageLogger::debug();
                pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT]");
                pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
                pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
                pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
                pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x9c);
                pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"prepare for ");
                pQVar7 = (QString *)QList<QString>::at((QList<QString> *)&local_40,iVar6);
                pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pQVar7);
                QDebug::operator<<(pQVar1,"failed");
                goto LAB_421e6a44;
              }
              local_38 = 0x9a;
              local_34 = "src/exesvc_svc.cpp";
              local_30 =
              "int ExeSvcControl::checkActivityInfo(const QString&, QSharedPointer<_ResumeActivityInfo>&)"
              ;
              local_2c = "default";
              QMessageLogger::debug();
              pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"prepare for ");
              pQVar7 = (QString *)QList<QString>::at((QList<QString> *)&local_40,iVar6);
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pQVar7);
              QDebug::operator<<(pQVar1,"ok");
              iVar6 = iVar6 + 1;
              QDebug::~QDebug(aQStack_5c);
            }
            local_3c = (undefined4 *)0x1;
            local_38 = 0xa1;
            local_34 = "src/exesvc_svc.cpp";
            local_30 =
            "int ExeSvcControl::checkActivityInfo(const QString&, QSharedPointer<_ResumeActivityInfo>&)"
            ;
            local_2c = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_68,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"final: ");
            QDebug::QDebug(aQStack_64,pQVar1);
            operator<<(aQStack_60,aQStack_64,*(int *)param_2 + 0xc);
            operator<<(aQStack_5c,aQStack_60,*(int *)param_2 + 8);
            QDebug::~QDebug(aQStack_5c);
            QDebug::~QDebug(aQStack_60);
            QDebug::~QDebug(aQStack_64);
            QDebug::~QDebug(aQStack_68);
            iVar2 = *(int *)param_2;
            iVar6 = QList<QString>::size((QList<QString> *)(iVar2 + 8));
            if (iVar6 != *(int *)(*(int *)(iVar2 + 0xc) + 4)) {
              local_3c = (undefined4 *)0x1;
              local_38 = 0xa4;
              local_34 = "src/exesvc_svc.cpp";
              local_30 =
              "int ExeSvcControl::checkActivityInfo(const QString&, QSharedPointer<_ResumeActivityInfo>&)"
              ;
              local_2c = "default";
              QMessageLogger::debug();
              pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xa4);
              QDebug::operator<<(pQVar1,"moduleinfo\'s size != modules\'s size");
              QDebug::~QDebug(aQStack_5c);
            }
          }
          uVar5 = 0;
          QList<spappframework::_ModuleInfo>::~QList
                    ((QList<spappframework::_ModuleInfo> *)&local_6c);
          QList<QString>::~QList((QList<QString> *)&local_70);
        }
        QList<spappframework::ActivityInfo_>::~QList
                  ((QList<spappframework::ActivityInfo_> *)&local_74);
      }
    }
    QSharedPointer<spappframework::ActivityManager>::~QSharedPointer
              ((QSharedPointer<spappframework::ActivityManager> *)local_50);
  }
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_58);
LAB_421e6766:
  spappframework::ActivityInfo_::~ActivityInfo_((ActivityInfo_ *)&local_48);
  return uVar5;
}
