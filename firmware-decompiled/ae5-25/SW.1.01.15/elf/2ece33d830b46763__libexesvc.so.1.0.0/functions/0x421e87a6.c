// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：exeStage
// 地址：0x421e87a6
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* SvcControl::exeStage(SvcControl::ExeStage, bool) */

void __thiscall SvcControl::exeStage(SvcControl *this,undefined4 param_2,int param_3)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  void *pvVar6;
  ExeSvcControl *this_00;
  QSharedPointer *pQVar7;
  int iVar8;
  QList<QString> *pQVar9;
  QString aQStack_88 [4];
  QStringList aQStack_84 [4];
  QDebug aQStack_80 [4];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  QDebug aQStack_74 [4];
  int *piStack_70;
  undefined4 uStack_6c;
  char *pcStack_68;
  QString *pQStack_64;
  RefCount *pRStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  char *pcStack_50;
  int *piStack_4c;
  QDebug aQStack_48 [4];
  int *apiStack_44 [2];
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  char *pcStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  void *apvStack_28 [3];

  if (param_3 == 0) {
    QThread::start(*(undefined4 *)(this + 8),7);
    QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,apvStack_28 + 6);
    return;
  }
  this_00 = *(ExeSvcControl **)(this + 0xc);
  if (this_00 == (ExeSvcControl *)0x0) {
    return;
  }
  switch(param_2) {
  case 0:
    AutoPrint::AutoPrint((AutoPrint *)&puStack_5c,"[exeSVC]","resumeStageRun");
    if ((*(int *)(this_00 + 0xc) == 0) || (-1 < (int)((uint)(byte)this_00[8] << 0x1e))) {
      puStack_3c = (undefined4 *)0x1;
      uStack_38 = 0x159;
      pcStack_34 = "src/exesvc_svc.cpp";
      pcStack_30 = "void ExeSvcControl::resumeStageRun()";
      pcStack_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)apiStack_44,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x159);
      QDebug::operator<<(pQVar1,"not in resume mode\n");
      QDebug::~QDebug((QDebug *)apiStack_44);
    }
    else {
      spappframework::ModuleManager::self();
      if (piStack_54 == (int *)0x0) {
        puStack_3c = (undefined4 *)0x1;
        uStack_38 = 0x15f;
        pcStack_34 = "src/exesvc_svc.cpp";
        pcStack_30 = "void ExeSvcControl::resumeStageRun()";
        pcStack_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)apiStack_44,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x15f);
        QDebug::operator<<(pQVar1,"get modulemanager failed\n");
        QDebug::~QDebug((QDebug *)apiStack_44);
      }
      else {
        spappframework::ActivityManager::self();
        if (piStack_4c == (int *)0x0) {
          puStack_3c = (undefined4 *)0x1;
          uStack_38 = 0x165;
          pcStack_34 = "src/exesvc_svc.cpp";
          pcStack_30 = "void ExeSvcControl::resumeStageRun()";
          pcStack_2c = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)apiStack_44,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x165);
          QDebug::operator<<(pQVar1,"get activitymanager failed\n");
          QDebug::~QDebug((QDebug *)apiStack_44);
        }
        else {
          iVar2 = property_set("ro.sdkstep0.start","1");
          if (iVar2 < 0) {
            puStack_3c = (undefined4 *)0x1;
            uStack_38 = 0x16c;
            pcStack_34 = "src/exesvc_svc.cpp";
            pcStack_30 = "void ExeSvcControl::resumeStageRun()";
            pcStack_2c = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)apiStack_44,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x16c);
            QDebug::operator<<(pQVar1,"property_set(PROPKEY_SDK_STEP0_START, \"1\")");
            QDebug::~QDebug((QDebug *)apiStack_44);
          }
          iVar2 = 0;
          while( true ) {
            iVar8 = *(int *)(this_00 + 0xc);
            pQVar9 = (QList<QString> *)(iVar8 + 8);
            iVar3 = QList<QString>::size(pQVar9);
            if (iVar3 <= iVar2) break;
            puVar4 = (undefined4 *)QList<QString>::at(pQVar9,iVar2);
            pRStack_60 = (RefCount *)*puVar4;
            QtPrivate::RefCount::ref(pRStack_60);
            puStack_3c = (undefined4 *)0x0;
            uStack_38 = 0;
            iVar3 = QMapData<QString,QSharedPointer<_DependModuleInfo>>::findNode
                              (*(QMapData<QString,QSharedPointer<_DependModuleInfo>> **)
                                (*(int *)(this_00 + 0xc) + 0xc),(QString *)&pRStack_60);
            if (iVar3 == 0) {
              pQVar7 = (QSharedPointer *)&puStack_3c;
            }
            else {
              pQVar7 = (QSharedPointer *)(iVar3 + 0x10);
            }
            QSharedPointer<_DependModuleInfo>::QSharedPointer
                      ((QSharedPointer<_DependModuleInfo> *)apiStack_44,pQVar7);
            QSharedPointer<_DependModuleInfo>::~QSharedPointer
                      ((QSharedPointer<_DependModuleInfo> *)&puStack_3c);
            if (apiStack_44[0] != (int *)0x0) {
              QSharedPointer<_DependModuleInfo>::QSharedPointer
                        ((QSharedPointer<_DependModuleInfo> *)&puStack_3c,
                         (QSharedPointer *)apiStack_44);
              ExeSvcControl::startDependService
                        (this_00,(QSharedPointer<_DependModuleInfo> *)&puStack_3c);
              QSharedPointer<_DependModuleInfo>::~QSharedPointer
                        ((QSharedPointer<_DependModuleInfo> *)&puStack_3c);
              (**(code **)(*piStack_54 + 0x34))(piStack_54,apiStack_44[0],1);
            }
            iVar2 = iVar2 + 1;
            QSharedPointer<_DependModuleInfo>::~QSharedPointer
                      ((QSharedPointer<_DependModuleInfo> *)apiStack_44);
            QString::~QString((QString *)&pRStack_60);
          }
          (**(code **)(*piStack_4c + 0x18))(piStack_4c,iVar8 + 4);
          (**(code **)(*piStack_54 + 0x3c))(piStack_54,0);
          (**(code **)(*piStack_4c + 0x24))(piStack_4c,1);
        }
        QSharedPointer<spappframework::ActivityManager>::~QSharedPointer
                  ((QSharedPointer<spappframework::ActivityManager> *)&piStack_4c);
      }
      QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
                ((QSharedPointer<spappframework::ModuleManager> *)&piStack_54);
    }
    AutoPrint::~AutoPrint((AutoPrint *)&puStack_5c);
    return;
  case 1:
    puStack_5c = (undefined4 *)0x1;
    uStack_58 = 0x18a;
    piStack_54 = (int *)0x421e8b42;
    pcStack_50 = "void ExeSvcControl::directStageRun()";
    piStack_4c = (int *)0x421e8b7d;
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_7c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"exeSvcControl thread ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"directStageRun");
    pvVar6 = (void *)QThread::currentThreadId();
    QTextStream::operator<<(*(QTextStream **)pQVar1,pvVar6);
    pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
    QDebug::QDebug(aQStack_74,pQVar1);
    uStack_78 = QTime::currentTime();
    operator<<((QDebug *)&piStack_70,aQStack_74,&uStack_78);
    QDebug::~QDebug((QDebug *)&piStack_70);
    QDebug::~QDebug(aQStack_74);
    QDebug::~QDebug((QDebug *)&uStack_7c);
    ExeSvcControl::pfc_server_start(this_00);
    puStack_5c = (undefined4 *)0x1;
    uStack_58 = 0x1a0;
    piStack_54 = (int *)0x421e8b42;
    pcStack_50 = "void ExeSvcControl::directStageRun()";
    piStack_4c = (int *)0x421e8b7d;
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&piStack_70,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
    QDebug::operator<<(pQVar1,"ExeSvcControl::directStageRun: start logserver");
    QDebug::~QDebug((QDebug *)&piStack_70);
    property_set("ctl.start","logserver");
    QThread::currentThread();
    QThread::msleep(600);
    puStack_5c = (undefined4 *)0x1;
    uStack_58 = 0x1a4;
    piStack_54 = (int *)0x421e8b42;
    pcStack_50 = "void ExeSvcControl::directStageRun()";
    piStack_4c = (int *)0x421e8b7d;
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&piStack_70,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
    QDebug::operator<<(pQVar1,"ExeSvcControl::directStageRun: start nwserver");
    QDebug::~QDebug((QDebug *)&piStack_70);
    property_set("ctl.start","nwserver");
    QThread::currentThread();
    QThread::msleep(0x4b0);
    puStack_5c = (undefined4 *)0x1;
    uStack_58 = 0x1a8;
    piStack_54 = (int *)0x421e8b42;
    pcStack_50 = "void ExeSvcControl::directStageRun()";
    piStack_4c = (int *)0x421e8b7d;
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&piStack_70,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
    QDebug::operator<<(pQVar1,"ExeSvcControl::directStageRun: start startAp_p2pl");
    QDebug::~QDebug((QDebug *)&piStack_70);
    property_set("ctl.start","startAp_p2pl");
    QThread::currentThread();
    QThread::msleep(800);
    puStack_5c = (undefined4 *)0x1;
    uStack_58 = 0x1ac;
    piStack_54 = (int *)0x421e8b42;
    pcStack_50 = "void ExeSvcControl::directStageRun()";
    piStack_4c = (int *)0x421e8b7d;
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&piStack_70,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
    QDebug::operator<<(pQVar1,"ExeSvcControl::directStageRun: start bluetooth_server");
    QDebug::~QDebug((QDebug *)&piStack_70);
    property_set("ctl.start","bluetooth_server");
    QThread::currentThread();
    QThread::msleep(0x4b0);
    puStack_5c = (undefined4 *)0x1;
    uStack_58 = 0x1b8;
    piStack_54 = (int *)0x421e8b42;
    pcStack_50 = "void ExeSvcControl::directStageRun()";
    piStack_4c = (int *)0x421e8b7d;
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&piStack_70,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
    QDebug::operator<<(pQVar1,"ExeSvcControl::directStageRun: ro.sdkstep0.start =1");
    QDebug::~QDebug((QDebug *)&piStack_70);
    property_set("ro.sdkstep0.start","1");
    QThread::currentThread();
    QThread::msleep(0x4b0);
    puStack_5c = (undefined4 *)0x1;
    uStack_58 = 0x1bc;
    piStack_54 = (int *)0x421e8b42;
    pcStack_50 = "void ExeSvcControl::directStageRun()";
    piStack_4c = (int *)0x421e8b7d;
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&piStack_70,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
    QDebug::operator<<(pQVar1,"ExeSvcControl::directStageRun: start asserver");
    iVar2 = 0;
    QDebug::~QDebug((QDebug *)&piStack_70);
    property_set("ctl.start","asserver");
    QThread::currentThread();
    QThread::msleep(500);
    break;
  case 2:
    puStack_3c = (undefined4 *)0x1;
    uStack_38 = 0x26c;
    pcStack_34 = "src/exesvc_svc.cpp";
    pcStack_30 = "void ExeSvcControl::normalStageRun()";
    pcStack_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_50,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"exeSvcControl thread ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"normalStageRun");
    pvVar6 = (void *)QThread::currentThreadId();
    QTextStream::operator<<(*(QTextStream **)pQVar1,pvVar6);
    pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
    QDebug::QDebug(aQStack_48,pQVar1);
    piStack_4c = (int *)QTime::currentTime();
    operator<<((QDebug *)apiStack_44,aQStack_48,(QDebug *)&piStack_4c);
    QDebug::~QDebug((QDebug *)apiStack_44);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug((QDebug *)&pcStack_50);
    QProcessEnvironment::systemEnvironment();
    QString::QString((QString *)apiStack_44,"SDK_LATE_START");
    puStack_3c = &QArrayData::shared_null;
    pQStack_64 = (QString *)&puStack_5c;
    QProcessEnvironment::value(pQStack_64,(QString *)aQStack_48);
    QString::~QString((QString *)&puStack_3c);
    QString::~QString((QString *)apiStack_44);
    QProcessEnvironment::~QProcessEnvironment((QProcessEnvironment *)aQStack_48);
    QString::QString((QString *)&puStack_3c,";");
    piStack_70 = (int *)0x1;
    QString::split((QStringList *)&uStack_58,pQStack_64,(QString *)&puStack_3c,0);
    iVar2 = 0x3e9;
    QString::~QString((QString *)&puStack_3c);
    do {
      if ((int)((uint)(byte)this_00[8] << 0x1f) < 0) goto LAB_421e84e8;
      iVar3 = ExeSvcControl::_checkServiceState(this_00,(QStringList *)&uStack_58);
      if (iVar3 != 0) goto LAB_421e854c;
      QThread::msleep(10);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    puStack_3c = (undefined4 *)0x1;
    uStack_38 = 0x27d;
    pcStack_34 = "src/exesvc_svc.cpp";
    pcStack_30 = "void ExeSvcControl::normalStageRun()";
    pcStack_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)apiStack_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
    QDebug::operator<<(pQVar1,"Normal Stage is still waiting for server running.plz check.");
    QDebug::~QDebug((QDebug *)apiStack_44);
LAB_421e854c:
    if ((int)((uint)(byte)this_00[8] << 0x1f) < 0) {
LAB_421e84e8:
      ExeSvcControl::stopped(this_00);
    }
    else {
      QString::QString((QString *)&puStack_3c,"/application/lib/module");
      ExeSvcControl::loadModulePlugins(this_00,(QString *)&puStack_3c,true);
      QString::~QString((QString *)&puStack_3c);
      QString::QString((QString *)&puStack_3c,"/application/lib/activity");
      ExeSvcControl::loadActivityPlugins(this_00,(QString *)&puStack_3c,true);
      QString::~QString((QString *)&puStack_3c);
      spappframework::ModuleManager::self();
      (**(code **)(*apiStack_44[0] + 0x3c))(apiStack_44[0],0);
      puStack_3c = (undefined4 *)0x1;
      uStack_38 = 0x2ab;
      pcStack_34 = "src/exesvc_svc.cpp";
      pcStack_30 = "void ExeSvcControl::normalStageRun()";
      pcStack_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&piStack_54,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"emit normal stage ready");
      QDebug::QDebug((QDebug *)&piStack_4c,pQVar1);
      pcStack_50 = (char *)QTime::currentTime();
      operator<<(aQStack_48,(QDebug *)&piStack_4c,(QDebug *)&pcStack_50);
      QDebug::~QDebug(aQStack_48);
      QDebug::~QDebug((QDebug *)&piStack_4c);
      QDebug::~QDebug((QDebug *)&piStack_54);
      ExeSvcControl::stageReady(this_00,2);
      iVar2 = property_set("ro.systemstartup.done","1");
      if (iVar2 < 0) {
        puStack_3c = (undefined4 *)0x1;
        uStack_38 = 0x2ad;
        pcStack_34 = "src/exesvc_svc.cpp";
        pcStack_30 = "void ExeSvcControl::normalStageRun()";
        pcStack_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2ad);
        QDebug::operator<<(pQVar1,"property_set(PROPKEY_SDK_SYSTEM_STARTUP_DONE, \"1\")");
        QDebug::~QDebug(aQStack_48);
      }
      QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
                ((QSharedPointer<spappframework::ModuleManager> *)apiStack_44);
    }
    QList<QString>::~QList((QList<QString> *)&uStack_58);
    QString::~QString(pQStack_64);
    return;
  case 3:
    AutoPrint::AutoPrint((AutoPrint *)&puStack_5c,"[exeSVC]","highPriorityStageRun");
    if (*(int *)(this_00 + 0x14) == 0) {
      puStack_3c = (undefined4 *)0x1;
      uStack_38 = 0x12d;
      pcStack_34 = "src/exesvc_svc.cpp";
      pcStack_30 = "void ExeSvcControl::highPriorityStageRun()";
      pcStack_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)apiStack_44,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x12d);
      QDebug::operator<<(pQVar1,"no high priority activity.\n");
      QDebug::~QDebug((QDebug *)apiStack_44);
    }
    else {
      spappframework::ModuleManager::self();
      if (piStack_54 == (int *)0x0) {
        puStack_3c = (undefined4 *)0x1;
        uStack_38 = 0x133;
        pcStack_34 = "src/exesvc_svc.cpp";
        pcStack_30 = "void ExeSvcControl::highPriorityStageRun()";
        pcStack_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)apiStack_44,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x133);
        QDebug::operator<<(pQVar1,"get modulemanager failed\n");
        QDebug::~QDebug((QDebug *)apiStack_44);
      }
      else {
        spappframework::ActivityManager::self();
        if (piStack_4c == (int *)0x0) {
          puStack_3c = (undefined4 *)0x1;
          uStack_38 = 0x139;
          pcStack_34 = "src/exesvc_svc.cpp";
          pcStack_30 = "void ExeSvcControl::highPriorityStageRun()";
          pcStack_2c = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)apiStack_44,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x139);
          QDebug::operator<<(pQVar1,"get activitymanager failed\n");
          QDebug::~QDebug((QDebug *)apiStack_44);
        }
        else {
          iVar2 = property_set("ro.sdkstep0.start","1");
          if (iVar2 < 0) {
            puStack_3c = (undefined4 *)0x1;
            uStack_38 = 0x13e;
            pcStack_34 = "src/exesvc_svc.cpp";
            pcStack_30 = "void ExeSvcControl::highPriorityStageRun()";
            pcStack_2c = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)apiStack_44,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x13e);
            QDebug::operator<<(pQVar1,"property_set(PROPKEY_SDK_STEP0_START, \"1\")");
            QDebug::~QDebug((QDebug *)apiStack_44);
          }
          iVar2 = 0;
          while( true ) {
            iVar8 = *(int *)(this_00 + 0x14);
            pQVar9 = (QList<QString> *)(iVar8 + 8);
            iVar3 = QList<QString>::size(pQVar9);
            if (iVar3 <= iVar2) break;
            puVar4 = (undefined4 *)QList<QString>::at(pQVar9,iVar2);
            pRStack_60 = (RefCount *)*puVar4;
            QtPrivate::RefCount::ref(pRStack_60);
            puStack_3c = (undefined4 *)0x0;
            uStack_38 = 0;
            iVar3 = QMapData<QString,QSharedPointer<_DependModuleInfo>>::findNode
                              (*(QMapData<QString,QSharedPointer<_DependModuleInfo>> **)
                                (*(int *)(this_00 + 0x14) + 0xc),(QString *)&pRStack_60);
            if (iVar3 == 0) {
              pQVar7 = (QSharedPointer *)&puStack_3c;
            }
            else {
              pQVar7 = (QSharedPointer *)(iVar3 + 0x10);
            }
            QSharedPointer<_DependModuleInfo>::QSharedPointer
                      ((QSharedPointer<_DependModuleInfo> *)apiStack_44,pQVar7);
            QSharedPointer<_DependModuleInfo>::~QSharedPointer
                      ((QSharedPointer<_DependModuleInfo> *)&puStack_3c);
            if (apiStack_44[0] != (int *)0x0) {
              QSharedPointer<_DependModuleInfo>::QSharedPointer
                        ((QSharedPointer<_DependModuleInfo> *)&puStack_3c,
                         (QSharedPointer *)apiStack_44);
              ExeSvcControl::startDependService
                        (this_00,(QSharedPointer<_DependModuleInfo> *)&puStack_3c);
              QSharedPointer<_DependModuleInfo>::~QSharedPointer
                        ((QSharedPointer<_DependModuleInfo> *)&puStack_3c);
              (**(code **)(*piStack_54 + 0x34))(piStack_54,apiStack_44[0],1);
            }
            iVar2 = iVar2 + 1;
            QSharedPointer<_DependModuleInfo>::~QSharedPointer
                      ((QSharedPointer<_DependModuleInfo> *)apiStack_44);
            QString::~QString((QString *)&pRStack_60);
          }
          (**(code **)(*piStack_4c + 0x18))(piStack_4c,iVar8 + 4);
          (**(code **)(*piStack_54 + 0x3c))(piStack_54,0);
        }
        QSharedPointer<spappframework::ActivityManager>::~QSharedPointer
                  ((QSharedPointer<spappframework::ActivityManager> *)&piStack_4c);
      }
      QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
                ((QSharedPointer<spappframework::ModuleManager> *)&piStack_54);
    }
    AutoPrint::~AutoPrint((AutoPrint *)&puStack_5c);
    return;
  default:
    return;
  }
  do {
    iVar3 = open64("/media/flash/nvm/btlib.ini",0);
    puStack_5c = (undefined4 *)0x1;
    if (iVar3 < 0) {
      uStack_58 = 0x1c6;
      piStack_54 = (int *)0x421e8b42;
      pcStack_50 = "void ExeSvcControl::directStageRun()";
      piStack_4c = (int *)0x421e8b7d;
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&piStack_70,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1c6);
      QDebug::operator<<(pQVar1,"open /media/flash/nvm/btlib.ini failue.");
      QDebug::~QDebug((QDebug *)&piStack_70);
      QThread::currentThread();
      QThread::msleep(0x4b0);
    }
    else {
      uStack_58 = 0x1ca;
      piStack_54 = (int *)0x421e8b42;
      pcStack_50 = "void ExeSvcControl::directStageRun()";
      piStack_4c = (int *)0x421e8b7d;
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&piStack_70,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1ca);
      QDebug::operator<<(pQVar1,"open /media/flash/nvm/btlib.ini success...");
      QDebug::~QDebug((QDebug *)&piStack_70);
      read(iVar3,(QString *)&puStack_5c,0x32);
      pcVar5 = strstr((char *)&puStack_5c,"/usr/local/lib/BW2231");
      if (pcVar5 != (char *)0x0) {
        piStack_70 = (int *)0x1;
        uStack_6c = 0x1cf;
        pcStack_68 = "src/exesvc_svc.cpp";
        pQStack_64 = (QString *)0x421e904b;
        pRStack_60 = (RefCount *)0x421e8b7d;
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_74,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
        QDebug::operator<<(pQVar1,"BTLIBCONFIG is BW2231");
        QDebug::~QDebug(aQStack_74);
        break;
      }
      pcVar5 = strstr((char *)&puStack_5c,"/usr/local/lib/RG450");
      piStack_70 = (int *)0x1;
      if (pcVar5 != (char *)0x0) {
        uStack_6c = 0x1d2;
        pcStack_68 = "src/exesvc_svc.cpp";
        pQStack_64 = (QString *)0x421e904b;
        pRStack_60 = (RefCount *)0x421e8b7d;
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_74,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
        QDebug::operator<<(pQVar1,"BTLIBCONFIG is RG450");
        QDebug::~QDebug(aQStack_74);
        piStack_70 = (int *)0x1;
        uStack_6c = 0x1d3;
        pcStack_68 = "src/exesvc_svc.cpp";
        pQStack_64 = (QString *)0x421e904b;
        pRStack_60 = (RefCount *)0x421e8b7d;
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_74,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
        QDebug::operator<<(pQVar1,"ExeSvcControl::directStageRun: start gocsdk");
        QDebug::~QDebug(aQStack_74);
        property_set("ctl.start","gocsdk_server");
        QThread::currentThread();
        QThread::msleep(0x4b0);
        break;
      }
      uStack_6c = 0x1d8;
      pcStack_68 = "src/exesvc_svc.cpp";
      pQStack_64 = (QString *)0x421e904b;
      pRStack_60 = (RefCount *)0x421e8b7d;
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_74,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1d8);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"no exist /media/flash/nvm/btlib.ini,retry...");
      QDebug::operator<<(pQVar1,iVar2);
      QDebug::~QDebug(aQStack_74);
      QThread::currentThread();
      QThread::msleep(0x4b0);
      close(iVar3);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 10);
  QProcessEnvironment::systemEnvironment();
  QString::QString((QString *)&piStack_70,"SDK_STEP1_START");
  puStack_5c = &QArrayData::shared_null;
  QProcessEnvironment::value(aQStack_88,(QString *)aQStack_74);
  QString::~QString((QString *)&puStack_5c);
  QString::~QString((QString *)&piStack_70);
  QProcessEnvironment::~QProcessEnvironment((QProcessEnvironment *)aQStack_74);
  QString::QString((QString *)&puStack_5c,";");
  QString::split(aQStack_84,aQStack_88,(QString *)&puStack_5c,0,1);
  iVar2 = 0x3e9;
  QString::~QString((QString *)&puStack_5c);
  do {
    if (((int)((uint)(byte)this_00[8] << 0x1f) < 0) ||
       (iVar3 = ExeSvcControl::_checkServiceState(this_00,aQStack_84), iVar3 != 0))
    goto LAB_421e8034;
    QThread::msleep(10);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puStack_5c = (undefined4 *)0x1;
  uStack_58 = 0x23b;
  piStack_54 = (int *)0x421e8b42;
  pcStack_50 = "void ExeSvcControl::directStageRun()";
  piStack_4c = (int *)0x421e8b7d;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&piStack_70,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
  QDebug::operator<<(pQVar1,"Direct Stage is still waiting for server running.plz check.");
  QDebug::~QDebug((QDebug *)&piStack_70);
LAB_421e8034:
  puStack_5c = (undefined4 *)0x1;
  uStack_58 = 0x240;
  piStack_54 = (int *)0x421e8b42;
  pcStack_50 = "void ExeSvcControl::directStageRun()";
  piStack_4c = (int *)0x421e8b7d;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&piStack_70,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
  QDebug::operator<<(pQVar1,"ExeSvcControl::directStageRun: start newuirender");
  QDebug::~QDebug((QDebug *)&piStack_70);
  if ((int)((uint)(byte)this_00[8] << 0x1f) < 0) {
    ExeSvcControl::stopped(this_00);
  }
  else {
    QString::QString((QString *)&puStack_5c,"/application/lib/activity/directstage");
    ExeSvcControl::loadActivityPlugins(this_00,(QString *)&puStack_5c,true);
    QString::~QString((QString *)&puStack_5c);
    QString::QString((QString *)&puStack_5c,"/application/lib/module/directstage");
    ExeSvcControl::loadModulePlugins(this_00,(QString *)&puStack_5c,true);
    QString::~QString((QString *)&puStack_5c);
    spappframework::ModuleManager::self();
    (**(code **)(*piStack_70 + 0x3c))(piStack_70,0);
    puStack_5c = (undefined4 *)0x1;
    uStack_58 = 0x264;
    piStack_54 = (int *)0x421e8b42;
    pcStack_50 = "void ExeSvcControl::directStageRun()";
    piStack_4c = (int *)0x421e8b7d;
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_80,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"emit direct stage ready ");
    QDebug::QDebug((QDebug *)&uStack_78,pQVar1);
    uStack_7c = QTime::currentTime();
    operator<<(aQStack_74,(QDebug *)&uStack_78,&uStack_7c);
    QDebug::~QDebug(aQStack_74);
    QDebug::~QDebug((QDebug *)&uStack_78);
    QDebug::~QDebug(aQStack_80);
    ExeSvcControl::stageReady(this_00,1);
    QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
              ((QSharedPointer<spappframework::ModuleManager> *)&piStack_70);
  }
  QList<QString>::~QList((QList<QString> *)aQStack_84);
  QString::~QString(aQStack_88);
  return;
}
