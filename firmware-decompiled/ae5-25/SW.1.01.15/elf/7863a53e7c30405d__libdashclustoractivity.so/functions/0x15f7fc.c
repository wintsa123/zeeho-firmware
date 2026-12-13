// 功能：功能未能确认；可见对 spappframework::ModuleManager::self、QString::QString 的调用。
// 名称：ConnectOTA
// 地址：0x15f7fc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgrade::ConnectOTA() */

void __thiscall SystemUpgrade::ConnectOTA(SystemUpgrade *this)

{
  QObject *pQVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  QDebug *pQVar5;
  undefined4 uVar6;
  uint uVar7;
  QObject *pQVar8;
  code *pcVar9;
  bool bVar10;
  QDebug aQStack_50 [4];
  int *local_4c;
  int local_48;
  int *local_44;
  QObject *local_40;
  int local_3c;
  QObject *local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  spappframework::ModuleManager::self();
  pcVar9 = *(code **)(*local_4c + 0x30);
  QString::QString((QString *)&local_2c,"ota");
  (*pcVar9)(&local_44,local_4c,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  if ((local_44 == (int *)0x0) ||
     (iVar3 = __dynamic_cast(local_44,&spappframework::Module::typeinfo,&OTAModulePlugin::typeinfo,0
                            ), pQVar8 = local_40, iVar3 == 0)) {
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
          uVar4 = *(uint *)pQVar1 ^ uVar7;
          bVar10 = uVar4 == 0;
          if (bVar10) {
            bVar2 = (bool)hasExclusiveAccess(pQVar1);
            uVar4 = 1;
            if (bVar2) {
              uVar4 = 0;
              *(uint *)pQVar1 = uVar7 + 1;
            }
          }
        } while (bVar10 && uVar4 == 1);
        if (uVar4 == 0) {
          QBasicAtomicOps<4>::ref<int>((int *)local_40);
          goto LAB_0015f89e;
        }
        uVar7 = *(uint *)(local_40 + 4);
      }
      QtSharedPointer::ExternalRefCountData::checkQObjectShared(local_40);
    }
    pQVar8 = (QObject *)0x0;
LAB_0015f89e:
    if ((pQVar8 == (QObject *)0x0) || (local_3c = iVar3, *(int *)(pQVar8 + 4) == 0)) {
      local_3c = 0;
    }
    bVar10 = local_38 != (QObject *)0x0;
    local_38 = pQVar8;
    if (bVar10) {
      FUN_0015f210();
    }
  }
  if (local_3c != 0) {
    OTAModulePlugin::getOTAModule();
    if (local_34 != 0) {
      local_2c = 1;
      uStack_28 = 0xb7;
      local_24 = "../Menu/Upgrade/systemupgrade.cpp";
      local_20 = "void SystemUpgrade::ConnectOTA()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)
               QDebug::operator<<(aQStack_50,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"SystemUpgrade");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"InitOTAService");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"ConnectOTA");
      QDebug::operator<<(pQVar5,0xb7);
      QDebug::~QDebug(aQStack_50);
      uVar6 = (**(code **)(*local_44 + 0x40))();
      QObject::connect(aQStack_50,uVar6,"2updateInfo(string)",this,"1slot_ShowUpdateInfo(string)",
                       0x80);
      QMetaObject::Connection::~Connection(aQStack_50);
      QObject::connect((QString *)&local_2c,uVar6,"2updateVersion(string)",this,
                       "1slot_Version(string)",0x80);
      QMetaObject::Connection::~Connection((QString *)&local_2c);
    }
    if (local_30 != 0) {
      FUN_0015f210();
    }
  }
  QSharedPointer<OTAModulePlugin>::~QSharedPointer((QSharedPointer<OTAModulePlugin> *)&local_3c);
  if (local_40 != (QObject *)0x0) {
    FUN_0015f210();
  }
  if (local_48 != 0) {
    FUN_0015f210();
  }
  return;
}
