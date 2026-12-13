// 功能：OTAModule：初始化 ConnectSlotEcModule。
// 名称：initConnectSlotEcModule
// 地址：0x17ba4
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::initConnectSlotEcModule() */

void __thiscall OTAModule::initConnectSlotEcModule(OTAModule *this)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  QDebug *pQVar4;
  int iVar5;
  code *pcVar6;
  QString aQStack_50 [4];
  int *local_4c [2];
  int local_44;
  QObject *local_40;
  int local_3c;
  QObject *local_38;
  QString *local_34;
  int local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  spappframework::ModuleManager::self();
  piVar1 = local_4c[0];
  pcVar6 = *(code **)(*local_4c[0] + 0x30);
  QString::QString((QString *)&local_34,"info");
  (*pcVar6)((QSharedPointer<spappframework::Module> *)&local_44,piVar1,(QString *)&local_34);
  QString::~QString((QString *)&local_34);
  if (local_44 != 0) {
    iVar3 = __dynamic_cast(local_44,&spappframework::Module::typeinfo,&InfoModulePlugin::typeinfo,0)
    ;
    if (iVar3 != 0) {
      local_3c = 0;
      local_38 = (QObject *)0x0;
      if (local_40 != (QObject *)0x0) {
        iVar5 = *(int *)(local_40 + 4);
        while (0 < iVar5) {
          bVar2 = QBasicAtomicOps<4>::testAndSetRelaxed<int>((int *)(local_40 + 4),iVar5,iVar5 + 1);
          if (bVar2) {
            QBasicAtomicInteger<int>::ref((QBasicAtomicInteger<int> *)local_40);
            goto LAB_00017c3c;
          }
          iVar5 = *(int *)(local_40 + 4);
        }
        QtSharedPointer::ExternalRefCountData::checkQObjectShared(local_40);
      }
      local_40 = (QObject *)0x0;
LAB_00017c3c:
      if ((local_40 == (QObject *)0x0) || (local_3c = iVar3, *(int *)(local_40 + 4) == 0)) {
        local_3c = 0;
      }
      bVar2 = local_38 != (QObject *)0x0;
      local_38 = local_40;
      if (bVar2) {
        FUN_000174f0();
      }
      goto LAB_00017c04;
    }
  }
  local_3c = 0;
  local_38 = (QObject *)0x0;
LAB_00017c04:
  InfoModulePlugin::getInfoModule();
  QString::QString(aQStack_50,"easyconnect");
  iVar3 = InfoModule::isModuleReady(local_34);
  QString::~QString(aQStack_50);
  if (local_30 != 0) {
    FUN_000174f0();
  }
  local_34 = (QString *)0x1;
  if (iVar3 == 0) {
    local_30 = 0x8b;
    local_2c = "otamodule.cpp";
    local_28 = "void OTAModule::initConnectSlotEcModule()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_50,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[OTAModule]");
    QDebug::operator<<(pQVar4,"initConnectSlotEcModule===");
    QDebug::~QDebug((QDebug *)aQStack_50);
    QObject::connect((QString *)&local_34,local_4c[0],
                     "2moduleStateChanged(QString, ModuleManager::ModuleState)",this,
                     "1slot_MoudleEConnect(QString, ModuleManager::ModuleState)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
  }
  else {
    local_30 = 0x8f;
    local_2c = "otamodule.cpp";
    local_28 = "void OTAModule::initConnectSlotEcModule()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_50,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[OTAModule]");
    QDebug::operator<<(pQVar4,"ec moudle isModuleReady===");
    QDebug::~QDebug((QDebug *)aQStack_50);
    ecModuleInit(this);
  }
  QSharedPointer<InfoModulePlugin>::~QSharedPointer((QSharedPointer<InfoModulePlugin> *)&local_3c);
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)&local_44);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_4c);
  return;
}
