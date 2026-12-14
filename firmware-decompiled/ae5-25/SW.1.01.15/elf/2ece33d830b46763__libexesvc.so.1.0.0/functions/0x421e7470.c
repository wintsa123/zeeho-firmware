// 功能：ExeSvcControl::resumeStageRun：非恢复模式(this+0xc为空或 this+8 的 bit1 未置位)时记录 “not in resume mode” 返回；否则获取 ModuleManager/ActivityManager，置 ro.sdkstep0.start=1，遍历恢复模式活动名列表启动依赖服务与模块，最后通知 ActivityManager 启动恢复活动并置恢复标志。
// 名称：resumeStageRun
// 地址：0x421e7470
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* ExeSvcControl::resumeStageRun() */

void __thiscall ExeSvcControl::resumeStageRun(ExeSvcControl *this)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  QSharedPointer *pQVar5;
  int iVar6;
  QList<QString> *this_00;
  RefCount *local_60;
  AutoPrint aAStack_5c [8];
  int *local_54 [2];
  int *local_4c [2];
  int local_44 [2];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  AutoPrint::AutoPrint(aAStack_5c,"[exeSVC]","resumeStageRun");
  if ((*(int *)(this + 0xc) == 0) || (-1 < (int)((uint)(byte)this[8] << 0x1e))) {
    local_3c = 1;
    uStack_38 = 0x159;
    local_34 = "src/exesvc_svc.cpp";
    local_30 = "void ExeSvcControl::resumeStageRun()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x159);
    QDebug::operator<<(pQVar1,"not in resume mode\n");
    QDebug::~QDebug((QDebug *)local_44);
  }
  else {
    spappframework::ModuleManager::self();
    if (local_54[0] == (int *)0x0) {
      local_3c = 1;
      uStack_38 = 0x15f;
      local_34 = "src/exesvc_svc.cpp";
      local_30 = "void ExeSvcControl::resumeStageRun()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_44,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x15f);
      QDebug::operator<<(pQVar1,"get modulemanager failed\n");
      QDebug::~QDebug((QDebug *)local_44);
    }
    else {
      spappframework::ActivityManager::self();
      if (local_4c[0] == (int *)0x0) {
        local_3c = 1;
        uStack_38 = 0x165;
        local_34 = "src/exesvc_svc.cpp";
        local_30 = "void ExeSvcControl::resumeStageRun()";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_44,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x165);
        QDebug::operator<<(pQVar1,"get activitymanager failed\n");
        QDebug::~QDebug((QDebug *)local_44);
      }
      else {
        iVar2 = property_set("ro.sdkstep0.start","1");
        if (iVar2 < 0) {
          local_3c = 1;
          uStack_38 = 0x16c;
          local_34 = "src/exesvc_svc.cpp";
          local_30 = "void ExeSvcControl::resumeStageRun()";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_44,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x16c);
          QDebug::operator<<(pQVar1,"property_set(PROPKEY_SDK_STEP0_START, \"1\")");
          QDebug::~QDebug((QDebug *)local_44);
        }
        iVar2 = 0;
        while( true ) {
          iVar6 = *(int *)(this + 0xc);
          this_00 = (QList<QString> *)(iVar6 + 8);
          iVar3 = QList<QString>::size(this_00);
          if (iVar3 <= iVar2) break;
          puVar4 = (undefined4 *)QList<QString>::at(this_00,iVar2);
          local_60 = (RefCount *)*puVar4;
          QtPrivate::RefCount::ref(local_60);
          local_3c = 0;
          uStack_38 = 0;
          iVar3 = QMapData<QString,QSharedPointer<_DependModuleInfo>>::findNode
                            (*(QMapData<QString,QSharedPointer<_DependModuleInfo>> **)
                              (*(int *)(this + 0xc) + 0xc),(QString *)&local_60);
          if (iVar3 == 0) {
            pQVar5 = (QSharedPointer *)&local_3c;
          }
          else {
            pQVar5 = (QSharedPointer *)(iVar3 + 0x10);
          }
          QSharedPointer<_DependModuleInfo>::QSharedPointer
                    ((QSharedPointer<_DependModuleInfo> *)local_44,pQVar5);
          QSharedPointer<_DependModuleInfo>::~QSharedPointer
                    ((QSharedPointer<_DependModuleInfo> *)&local_3c);
          if (local_44[0] != 0) {
            QSharedPointer<_DependModuleInfo>::QSharedPointer
                      ((QSharedPointer<_DependModuleInfo> *)&local_3c,(QSharedPointer *)local_44);
            startDependService(this,(QSharedPointer<_DependModuleInfo> *)&local_3c);
            QSharedPointer<_DependModuleInfo>::~QSharedPointer
                      ((QSharedPointer<_DependModuleInfo> *)&local_3c);
            (**(code **)(*local_54[0] + 0x34))(local_54[0],local_44[0],1);
          }
          iVar2 = iVar2 + 1;
          QSharedPointer<_DependModuleInfo>::~QSharedPointer
                    ((QSharedPointer<_DependModuleInfo> *)local_44);
          QString::~QString((QString *)&local_60);
        }
        (**(code **)(*local_4c[0] + 0x18))(local_4c[0],iVar6 + 4);
        (**(code **)(*local_54[0] + 0x3c))(local_54[0],0);
        (**(code **)(*local_4c[0] + 0x24))(local_4c[0],1);
      }
      QSharedPointer<spappframework::ActivityManager>::~QSharedPointer
                ((QSharedPointer<spappframework::ActivityManager> *)local_4c);
    }
    QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
              ((QSharedPointer<spappframework::ModuleManager> *)local_54);
  }
  AutoPrint::~AutoPrint(aAStack_5c);
  return;
}
