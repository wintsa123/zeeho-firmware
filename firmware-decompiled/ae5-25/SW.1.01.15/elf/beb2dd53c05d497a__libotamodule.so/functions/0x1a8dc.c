// 功能：功能未能确认；可见对 spappframework::ModuleManager::self、QString::QString 的调用。
// 名称：verify
// 地址：0x1a8dc
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::verify() */

undefined4 __thiscall OTAModule::verify(OTAModule *this)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  code *pcVar4;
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
  pcVar4 = *(code **)(*local_54[0] + 0x30);
  QString::QString((QString *)&local_34,"mcucom");
  (*pcVar4)(aQStack_4c,local_54[0],(QString *)&local_34);
  QString::~QString((QString *)&local_34);
  qSharedPointerDynamicCast<MCUCOMPlugin,spappframework::Module>((QSharedPointer *)local_44);
  if (*(int *)(this + 0x10) == 0) {
    local_34 = 1;
    uStack_30 = 0x312;
    local_2c = "otamodule.cpp";
    local_28 = "int OTAModule::verify()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_3c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[OTAModule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x312);
    QDebug::operator<<(pQVar2,"OTAct null.....");
    QDebug::~QDebug((QDebug *)local_3c);
  }
  else {
    if (local_44[0] != 0) {
      MCUCOMPlugin::getMCUCOMModule();
      if (local_3c[0] == 0) {
        local_34 = 1;
        uStack_30 = 0x301;
        local_2c = "otamodule.cpp";
        local_28 = "int OTAModule::verify()";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[OTAModule]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x301);
        QDebug::operator<<(pQVar2,"spMCUCOMModule NULL!!!");
        QDebug::~QDebug(aQStack_58);
      }
      else {
        MCUCOMModule::mcucom_set_system_send((ushort)local_3c[0]);
      }
      QSharedPointer<MCUCOMModule>::~QSharedPointer((QSharedPointer<MCUCOMModule> *)local_3c);
    }
    iVar1 = OTAControl::verifyUpdateFile();
    if (-1 < iVar1) {
      uVar3 = 0;
      goto LAB_0001aa88;
    }
    MCUCOMPlugin::getMCUCOMModule();
    if (local_3c[0] == 0) {
      local_34 = 1;
      uStack_30 = 0x30b;
      local_2c = "otamodule.cpp";
      local_28 = "int OTAModule::verify()";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[OTAModule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x30b);
      QDebug::operator<<(pQVar2,"spMCUCOMModule NULL!!!");
      QDebug::~QDebug(aQStack_58);
    }
    else {
      MCUCOMModule::mcucom_set_system_send((ushort)local_3c[0]);
    }
    local_34 = 1;
    uStack_30 = 0x30d;
    local_2c = "otamodule.cpp";
    local_28 = "int OTAModule::verify()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[OTAModule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x30d);
    QDebug::operator<<(pQVar2,"Verify Update File failed!");
    QDebug::~QDebug(aQStack_58);
    QSharedPointer<MCUCOMModule>::~QSharedPointer((QSharedPointer<MCUCOMModule> *)local_3c);
  }
  uVar3 = 0xffffffff;
LAB_0001aa88:
  QSharedPointer<MCUCOMPlugin>::~QSharedPointer((QSharedPointer<MCUCOMPlugin> *)local_44);
  QSharedPointer<spappframework::Module>::~QSharedPointer(aQStack_4c);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_54);
  return uVar3;
}
