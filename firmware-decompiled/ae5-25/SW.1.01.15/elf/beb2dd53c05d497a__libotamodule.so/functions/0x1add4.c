// 功能：检查蓝牙升级文件，有文件时接入 DFU 进度与完成信号并停止扫描，无文件时进入系统升级路径。
// 名称：doUpgrade
// 地址：0x1add4
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::doUpgrade() */

void __thiscall OTAModule::doUpgrade(OTAModule *this)

{
  QDebug *pQVar1;
  int iVar2;
  code *pcVar3;
  Connection aCStack_70 [4];
  int *local_6c [2];
  QSharedPointer<spappframework::Module> aQStack_64 [8];
  int local_5c [2];
  int local_54;
  int local_50;
  QDebug aQStack_4c [7];
  byte local_45;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0x32d;
  local_30 = "otamodule.cpp";
  local_2c = "void OTAModule::doUpgrade()";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  QDebug::operator<<(pQVar1,"Do upgrade......");
  QDebug::~QDebug(aQStack_4c);
  if (*(int *)(this + 0x10) == 0) {
    local_38 = 1;
    uStack_34 = 0x34a;
    local_30 = "otamodule.cpp";
    local_2c = "void OTAModule::doUpgrade()";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x34a);
    QDebug::operator<<(pQVar1,"OTAct null.....");
    QDebug::~QDebug(aQStack_4c);
  }
  else {
    IpcModule::getInstance();
    IpcModule::get_ipc_cfgwordfun();
    iVar2 = access("/media/flash/userdata/GocBT960.bin",4);
    if ((iVar2 == 0) && ((local_45 & 0x30) != 0x30)) {
      spappframework::ModuleManager::self();
      pcVar3 = *(code **)(*local_6c[0] + 0x30);
      QString::QString((QString *)&local_38,"bt936");
      (*pcVar3)(aQStack_64,local_6c[0],(QString *)&local_38);
      QString::~QString((QString *)&local_38);
      qSharedPointerDynamicCast<BT936Plugin,spappframework::Module>((QSharedPointer *)local_5c);
      if (local_5c[0] == 0) {
        upgradeSystem(this);
      }
      else {
        BT936Plugin::getBT936Module();
        if (local_54 == 0) {
          local_38 = 1;
          uStack_34 = 0x33f;
          local_30 = "otamodule.cpp";
          local_2c = "void OTAModule::doUpgrade()";
          local_28 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aCStack_70,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x33f);
          QDebug::operator<<(pQVar1,"spBt936Module NULL!!!");
          QDebug::~QDebug((QDebug *)aCStack_70);
          upgradeSystem(this);
        }
        else {
          upgradeBT960Start(this);
          QObject::connect(aCStack_70,local_54,"2bt936CallBackDFUProgress(int)",this,
                           "1bt960DFUProgress(int)",0);
          QMetaObject::Connection::~Connection(aCStack_70);
          QObject::connect((QString *)&local_38,this,"2upgradeBT960Finished()",this,
                           "1upgradeSystem()",0);
          QMetaObject::Connection::~Connection((Connection *)&local_38);
          BleControl::getInstance();
          BleControl::stopScan();
          FUN_00017844((QString *)&local_38,"/media/flash/userdata/GocBT960.bin");
          BT936Module::DFU(local_54,(QString *)&local_38);
          std::__cxx11::string::_M_dispose();
        }
        if (local_50 != 0) {
          FUN_000174f0();
        }
      }
      QSharedPointer<BT936Plugin>::~QSharedPointer((QSharedPointer<BT936Plugin> *)local_5c);
      QSharedPointer<spappframework::Module>::~QSharedPointer(aQStack_64);
      QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
                ((QSharedPointer<spappframework::ModuleManager> *)local_6c);
    }
    else {
      local_38 = 1;
      uStack_34 = 0x346;
      local_30 = "otamodule.cpp";
      local_2c = "void OTAModule::doUpgrade()";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
      QDebug::operator<<(pQVar1,"no bt960 upgrade file,upgrade system direct");
      QDebug::~QDebug((QDebug *)&local_54);
      upgradeSystem(this);
    }
  }
  return;
}
