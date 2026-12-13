// 功能：OTAModule：启动 Update。
// 名称：startUpdate
// 地址：0x1a2c4
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::startUpdate() */

undefined4 __thiscall OTAModule::startUpdate(OTAModule *this)

{
  QDebug *pQVar1;
  int iVar2;
  code *pcVar3;
  QDebug aQStack_58 [4];
  int *local_54 [2];
  QSharedPointer<spappframework::Module> aQStack_4c [8];
  int local_44 [2];
  int local_3c [2];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  local_30 = 0x2b6;
  local_2c = "otamodule.cpp";
  local_28 = "int OTAModule::startUpdate()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  QDebug::operator<<(pQVar1,"startUpdate.......");
  QDebug::~QDebug((QDebug *)local_3c);
  QTimer::stop();
  local_34 = 1;
  if (*(int *)(this + 0x10) == 0) {
    local_30 = 0x2d4;
    local_2c = "otamodule.cpp";
    local_28 = "int OTAModule::startUpdate()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2d4);
    QDebug::operator<<(pQVar1,"OTAct null.....");
    QDebug::~QDebug((QDebug *)local_3c);
  }
  else {
    local_30 = 699;
    local_2c = "otamodule.cpp";
    local_28 = "int OTAModule::startUpdate()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
    QDebug::operator<<(pQVar1,"Device has upgraded, report autoshutdown");
    QDebug::~QDebug((QDebug *)local_3c);
    spappframework::ModuleManager::self();
    pcVar3 = *(code **)(*local_54[0] + 0x30);
    QString::QString((QString *)&local_34,"mcucom");
    (*pcVar3)(aQStack_4c,local_54[0],(QString *)&local_34);
    QString::~QString((QString *)&local_34);
    qSharedPointerDynamicCast<MCUCOMPlugin,spappframework::Module>((QSharedPointer *)local_44);
    if (local_44[0] != 0) {
      MCUCOMPlugin::getMCUCOMModule();
      if (local_3c[0] == 0) {
        local_34 = 1;
        local_30 = 0x2c5;
        local_2c = "otamodule.cpp";
        local_28 = "int OTAModule::startUpdate()";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2c5);
        QDebug::operator<<(pQVar1,"spMCUCOMModule NULL!!!");
        QDebug::~QDebug(aQStack_58);
      }
      else {
        MCUCOMModule::mcucom_set_system_send((ushort)local_3c[0]);
      }
      QSharedPointer<MCUCOMModule>::~QSharedPointer((QSharedPointer<MCUCOMModule> *)local_3c);
    }
    local_34 = 1;
    local_30 = 0x2c9;
    local_2c = "otamodule.cpp";
    local_28 = "int OTAModule::startUpdate()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
    QDebug::operator<<(pQVar1,"start download Update File.......");
    QDebug::~QDebug((QDebug *)local_3c);
    iVar2 = OTAControl::downloadUpdateFile();
    if (-1 < iVar2) {
      QSharedPointer<MCUCOMPlugin>::~QSharedPointer((QSharedPointer<MCUCOMPlugin> *)local_44);
      QSharedPointer<spappframework::Module>::~QSharedPointer(aQStack_4c);
      QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
                ((QSharedPointer<spappframework::ModuleManager> *)local_54);
      return 0;
    }
    local_34 = 1;
    local_30 = 0x2cc;
    local_2c = "otamodule.cpp";
    local_28 = "int OTAModule::startUpdate()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2cc);
    QDebug::operator<<(pQVar1,"Download Update File failed!");
    QDebug::~QDebug((QDebug *)local_3c);
    QSharedPointer<MCUCOMPlugin>::~QSharedPointer((QSharedPointer<MCUCOMPlugin> *)local_44);
    QSharedPointer<spappframework::Module>::~QSharedPointer(aQStack_4c);
    QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
              ((QSharedPointer<spappframework::ModuleManager> *)local_54);
  }
  return 0xffffffff;
}
