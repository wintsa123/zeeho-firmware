// 功能：DashTheme01::InitOtaModule：向 ModuleManager 取 info 模块并检查 ota 模块是否就绪；未就绪时连接 moduleStateChanged 到 slot_MoudleConnect 等待通知，已就绪时直接调用 ConnectOtaSignal 绑定 OTA 信号，返回 1。
// 名称：InitOtaModule
// 地址：0xbfb30
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::InitOtaModule() */

undefined4 __thiscall DashTheme01::InitOtaModule(DashTheme01 *this)

{
  int *piVar1;
  int iVar2;
  QDebug *pQVar3;
  code *pcVar4;
  QString aQStack_50 [4];
  int *local_4c [2];
  QSharedPointer<spappframework::Module> aQStack_44 [8];
  QSharedPointer<InfoModulePlugin> local_3c [8];
  QString *local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  spappframework::ModuleManager::self();
  piVar1 = local_4c[0];
  pcVar4 = *(code **)(*local_4c[0] + 0x30);
  QString::QString((QString *)&local_34,"info");
  (*pcVar4)(aQStack_44,piVar1,(QString *)&local_34);
  QString::~QString((QString *)&local_34);
  qSharedPointerDynamicCast<InfoModulePlugin,spappframework::Module>(local_3c);
  InfoModulePlugin::getInfoModule();
  QString::QString(aQStack_50,"ota");
  iVar2 = InfoModule::isModuleReady(local_34);
  QString::~QString(aQStack_50);
  QSharedPointer<InfoModule>::~QSharedPointer((QSharedPointer<InfoModule> *)&local_34);
  local_34 = (QString *)0x1;
  if (iVar2 == 0) {
    local_30 = 0xfc;
    local_2c = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_28 = "bool DashTheme01::InitOtaModule()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_50,"platformtheme");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"===|DataDelegate1::InitOTA");
    QDebug::operator<<(pQVar3,0xfc);
    QDebug::~QDebug((QDebug *)aQStack_50);
    QObject::connect((QString *)&local_34,local_4c[0],
                     "2moduleStateChanged(QString, ModuleManager::ModuleState)",this,
                     "1slot_MoudleConnect(QString, ModuleManager::ModuleState)",0x80);
    QMetaObject::Connection::~Connection((QString *)&local_34);
  }
  else {
    local_30 = 0x100;
    local_2c = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_28 = "bool DashTheme01::InitOtaModule()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_50,"platformtheme");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"===|DataDelegate2::InitOTA");
    QDebug::operator<<(pQVar3,0x100);
    QDebug::~QDebug((QDebug *)aQStack_50);
    ConnectOtaSignal(this);
  }
  QSharedPointer<InfoModulePlugin>::~QSharedPointer(local_3c);
  QSharedPointer<spappframework::Module>::~QSharedPointer(aQStack_44);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_4c);
  return 1;
}
