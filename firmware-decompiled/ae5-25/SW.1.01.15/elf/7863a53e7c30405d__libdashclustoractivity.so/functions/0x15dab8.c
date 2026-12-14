// 功能：停止升级：取 "ota" 插件并调用 OTAModulePlugin::getOTAModule/OTAModule::stopUpdate 中止升级。
// 名称：StopUpdate
// 地址：0x15dab8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::StopUpdate() */

void DownloadUpgrade::StopUpdate(void)

{
  QDebug *pQVar1;
  code *pcVar2;
  QDebug aQStack_58 [4];
  int *local_54 [2];
  QSharedPointer<spappframework::Module> aQStack_4c [8];
  int local_44 [2];
  int local_3c [2];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  spappframework::ModuleManager::self();
  pcVar2 = *(code **)(*local_54[0] + 0x30);
  QString::QString((QString *)&local_34,"ota");
  (*pcVar2)(aQStack_4c,local_54[0],(QString *)&local_34);
  QString::~QString((QString *)&local_34);
  qSharedPointerDynamicCast<OTAModulePlugin,spappframework::Module>
            ((QSharedPointer<OTAModulePlugin> *)local_44);
  if (local_44[0] != 0) {
    local_34 = 1;
    uStack_30 = 0xe2;
    local_2c = "../Menu/Upgrade/downloadupgrade.cpp";
    local_28 = "void DownloadUpgrade::StopUpdate()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<((QDebug *)local_3c,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DownloadUpgrade");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"StopUpdate");
    QDebug::operator<<(pQVar1,0xe2);
    QDebug::~QDebug((QDebug *)local_3c);
    OTAModulePlugin::getOTAModule();
    if (local_3c[0] != 0) {
      local_34 = 1;
      uStack_30 = 0xe5;
      local_2c = "../Menu/Upgrade/downloadupgrade.cpp";
      local_28 = "void DownloadUpgrade::StopUpdate()";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_58,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DownloadUpgrade");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"StopUpdate");
      QDebug::operator<<(pQVar1,0xe5);
      QDebug::~QDebug(aQStack_58);
      OTAModule::stopUpdate();
      local_34 = 1;
      uStack_30 = 0xe7;
      local_2c = "../Menu/Upgrade/downloadupgrade.cpp";
      local_28 = "void DownloadUpgrade::StopUpdate()";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_58,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DownloadUpgrade");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"StopUpdate");
      QDebug::operator<<(pQVar1,0xe7);
      QDebug::~QDebug(aQStack_58);
    }
    QSharedPointer<OTAModule>::~QSharedPointer((QSharedPointer<OTAModule> *)local_3c);
  }
  QSharedPointer<OTAModulePlugin>::~QSharedPointer((QSharedPointer<OTAModulePlugin> *)local_44);
  QSharedPointer<spappframework::Module>::~QSharedPointer(aQStack_4c);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_54);
  return;
}
