// 功能：启动升级：从 ModuleManager 取 "ota" 插件并转换为 OTAModulePlugin，调用 OTAModule::startUpdate 启动升级。
// 名称：StartUpdate
// 地址：0x15d970
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::StartUpdate() */

void DownloadUpgrade::StartUpdate(void)

{
  QDebug *pQVar1;
  code *pcVar2;
  QDebug aQStack_48 [4];
  int *local_44 [2];
  QSharedPointer<spappframework::Module> aQStack_3c [8];
  int local_34 [2];
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  spappframework::ModuleManager::self();
  pcVar2 = *(code **)(*local_44[0] + 0x30);
  QString::QString((QString *)local_2c,"ota");
  (*pcVar2)(aQStack_3c,local_44[0],(QString *)local_2c);
  QString::~QString((QString *)local_2c);
  qSharedPointerDynamicCast<OTAModulePlugin,spappframework::Module>
            ((QSharedPointer<OTAModulePlugin> *)local_34);
  if (local_34[0] != 0) {
    local_2c[0] = 1;
    local_2c[1] = 0xd3;
    local_24 = "../Menu/Upgrade/downloadupgrade.cpp";
    local_20 = "void DownloadUpgrade::StartUpdate()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_48,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DownloadUpgrade");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"StartUpdate");
    QDebug::operator<<(pQVar1,0xd3);
    QDebug::~QDebug(aQStack_48);
    OTAModulePlugin::getOTAModule();
    if (local_2c[0] != 0) {
      OTAModule::startUpdate();
    }
    QSharedPointer<OTAModule>::~QSharedPointer((QSharedPointer<OTAModule> *)local_2c);
  }
  QSharedPointer<OTAModulePlugin>::~QSharedPointer((QSharedPointer<OTAModulePlugin> *)local_34);
  QSharedPointer<spappframework::Module>::~QSharedPointer(aQStack_3c);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_44);
  return;
}
