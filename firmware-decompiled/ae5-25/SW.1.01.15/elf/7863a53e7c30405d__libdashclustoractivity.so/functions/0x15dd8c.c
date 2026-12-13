// 功能：功能未能确认；可见对 spappframework::ModuleManager::self、QString::QString 的调用。
// 名称：Vertify
// 地址：0x15dd8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::Vertify() */

undefined4 DownloadUpgrade::Vertify(void)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  code *pcVar3;
  QDebug aQStack_48 [4];
  int *local_44 [2];
  QSharedPointer<spappframework::Module> aQStack_3c [8];
  int local_34 [2];
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  spappframework::ModuleManager::self();
  pcVar3 = *(code **)(*local_44[0] + 0x30);
  QString::QString((QString *)local_2c,"ota");
  (*pcVar3)(aQStack_3c,local_44[0],(QString *)local_2c);
  QString::~QString((QString *)local_2c);
  qSharedPointerDynamicCast<OTAModulePlugin,spappframework::Module>
            ((QSharedPointer<OTAModulePlugin> *)local_34);
  if (local_34[0] == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    local_2c[0] = 1;
    local_2c[1] = 0xf3;
    local_24 = "../Menu/Upgrade/downloadupgrade.cpp";
    local_20 = "int DownloadUpgrade::Vertify()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_48,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DownloadUpgrade");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Vertify");
    QDebug::operator<<(pQVar1,0xf3);
    QDebug::~QDebug(aQStack_48);
    OTAModulePlugin::getOTAModule();
    if (local_2c[0] == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = OTAModule::verify();
    }
    QSharedPointer<OTAModule>::~QSharedPointer((QSharedPointer<OTAModule> *)local_2c);
  }
  QSharedPointer<OTAModulePlugin>::~QSharedPointer((QSharedPointer<OTAModulePlugin> *)local_34);
  QSharedPointer<spappframework::Module>::~QSharedPointer(aQStack_3c);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_44);
  return uVar2;
}
