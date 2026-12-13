// 功能：功能未能确认；可见对 spappframework::ModuleManager::self、QString::QString 的调用。
// 名称：InitOTA
// 地址：0x15bb40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::InitOTA() */

undefined4 __thiscall WifiConnect::InitOTA(WifiConnect *this)

{
  QObject *pQVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  QDebug *pQVar6;
  uint uVar7;
  code *pcVar8;
  bool bVar9;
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
  piVar3 = local_4c[0];
  pcVar8 = *(code **)(*local_4c[0] + 0x30);
  QString::QString((QString *)&local_34,"info");
  (*pcVar8)((QSharedPointer<spappframework::Module> *)&local_44,piVar3,(QString *)&local_34);
  QString::~QString((QString *)&local_34);
  if ((local_44 == 0) ||
     (iVar4 = __dynamic_cast(local_44,&spappframework::Module::typeinfo,&InfoModulePlugin::typeinfo,
                             0), iVar4 == 0)) {
    local_3c = 0;
    local_38 = (QObject *)0x0;
  }
  else {
    local_3c = 0;
    local_38 = (QObject *)0x0;
    if (local_40 != (QObject *)0x0) {
      pQVar1 = local_40 + 4;
      uVar7 = *(uint *)pQVar1;
      while (0 < (int)uVar7) {
        do {
          ExclusiveAccess(pQVar1);
          uVar5 = *(uint *)pQVar1 ^ uVar7;
          bVar9 = uVar5 == 0;
          if (bVar9) {
            bVar2 = (bool)hasExclusiveAccess(pQVar1);
            uVar5 = 1;
            if (bVar2) {
              uVar5 = 0;
              *(uint *)pQVar1 = uVar7 + 1;
            }
          }
        } while (bVar9 && uVar5 == 1);
        if (uVar5 == 0) {
          QBasicAtomicOps<4>::ref<int>((int *)local_40);
          goto LAB_0015bbe4;
        }
        uVar7 = *(uint *)(local_40 + 4);
      }
      QtSharedPointer::ExternalRefCountData::checkQObjectShared(local_40);
    }
    local_40 = (QObject *)0x0;
LAB_0015bbe4:
    if ((local_40 == (QObject *)0x0) || (local_3c = iVar4, *(int *)(local_40 + 4) == 0)) {
      local_3c = 0;
    }
    bVar9 = local_38 != (QObject *)0x0;
    local_38 = local_40;
    if (bVar9) {
      FUN_001598d8();
    }
  }
  InfoModulePlugin::getInfoModule();
  QString::QString(aQStack_50,"ota");
  iVar4 = InfoModule::isModuleReady(local_34);
  QString::~QString(aQStack_50);
  if (local_30 != 0) {
    FUN_001598d8();
  }
  local_34 = (QString *)0x1;
  if (iVar4 == 0) {
    local_30 = 0x279;
    local_2c = "../Menu/MenuSet/connection/wificonnect.cpp";
    local_28 = "bool WifiConnect::InitOTA()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)
             QDebug::operator<<((QDebug *)aQStack_50,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"WifiConnect");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"===|DataDelegate1::InitOTA");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"InitOTA");
    QDebug::operator<<(pQVar6,0x279);
    QDebug::~QDebug((QDebug *)aQStack_50);
    QObject::connect((QString *)&local_34,local_4c[0],
                     "2moduleStateChanged(QString, ModuleManager::ModuleState)",this,
                     "1slot_MoudleConnect(QString, ModuleManager::ModuleState)",0x80);
    QMetaObject::Connection::~Connection((QString *)&local_34);
  }
  else {
    local_30 = 0x27d;
    local_2c = "../Menu/MenuSet/connection/wificonnect.cpp";
    local_28 = "bool WifiConnect::InitOTA()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)
             QDebug::operator<<((QDebug *)aQStack_50,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"WifiConnect");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"===|DataDelegate2::InitOTA");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"InitOTA");
    QDebug::operator<<(pQVar6,0x27d);
    QDebug::~QDebug((QDebug *)aQStack_50);
    ConnectOTA(this);
  }
  QSharedPointer<InfoModulePlugin>::~QSharedPointer((QSharedPointer<InfoModulePlugin> *)&local_3c);
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)&local_44);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_4c);
  return 1;
}
