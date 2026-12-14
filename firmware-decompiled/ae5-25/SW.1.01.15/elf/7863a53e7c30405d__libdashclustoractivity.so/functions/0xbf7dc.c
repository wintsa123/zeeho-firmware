// 功能：DashTheme01::ConnectOtaSignal：向 ModuleManager 取 ota 模块并转为 OTAModulePlugin，调 getOTAModule 取接口；接口有效时连接 startPhoneAppOta(int) 到 slot_startPhoneAppOta(int)、usedWallpaper(std::string) 到 slots_useWallpaper(std::string)，接口为空则打印日志，函数返回 true。
// 名称：ConnectOtaSignal
// 地址：0xbf7dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::ConnectOtaSignal() */

undefined4 __thiscall DashTheme01::ConnectOtaSignal(DashTheme01 *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  code *pcVar3;
  QDebug aQStack_6c [4];
  QDateTime aQStack_68 [4];
  QString aQStack_64 [4];
  QString aQStack_60 [4];
  int *local_5c [2];
  int *local_54 [2];
  int local_4c [2];
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0x108;
  local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_30 = "bool DashTheme01::ConnectOtaSignal()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_5c,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString((QString *)local_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x108);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ConnectOtaSignal");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_44);
  QString::~QString((QString *)local_4c);
  QDateTime::~QDateTime((QDateTime *)local_54);
  QDebug::~QDebug((QDebug *)local_5c);
  spappframework::ModuleManager::self();
  pcVar3 = *(code **)(*local_5c[0] + 0x30);
  QString::QString((QString *)&local_3c,"ota");
  (*pcVar3)((QDateTime *)local_54,local_5c[0],(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  qSharedPointerDynamicCast<OTAModulePlugin,spappframework::Module>((QString *)local_4c);
  if (local_4c[0] != 0) {
    OTAModulePlugin::getOTAModule();
    local_3c = 1;
    if (local_44 == 0) {
      local_38 = 0x116;
      local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      local_30 = "bool DashTheme01::ConnectOtaSignal()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_6c,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_64,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_60);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_60);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x116);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ConnectOtaSignal");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|OTAModule null........");
      QDebug::operator<<(pQVar1,endl);
      QString::~QString(aQStack_60);
      QString::~QString(aQStack_64);
      QDateTime::~QDateTime(aQStack_68);
      QDebug::~QDebug(aQStack_6c);
    }
    else {
      local_38 = 0x110;
      local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      local_30 = "bool DashTheme01::ConnectOtaSignal()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_6c,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_64,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_60);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_60);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x110);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ConnectOtaSignal");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"connect ota signal.");
      QDebug::operator<<(pQVar1,endl);
      QString::~QString(aQStack_60);
      QString::~QString(aQStack_64);
      QDateTime::~QDateTime(aQStack_68);
      QDebug::~QDebug(aQStack_6c);
      uVar2 = (**(code **)(*local_54[0] + 0x40))();
      QObject::connect(aQStack_60,uVar2,"2signal_startPhoneAppOta(int)",this,
                       "1slot_startPhoneAppOta(int)",0x80);
      QMetaObject::Connection::~Connection(aQStack_60);
      QObject::connect((QString *)&local_3c,uVar2,"2signal_usedWallpaper(std::string)",this,
                       "1slots_useWallpaper(std::string)",0x80);
      QMetaObject::Connection::~Connection((QString *)&local_3c);
    }
    if (local_40 != 0) {
      FUN_000bdf40();
    }
  }
  QSharedPointer<OTAModulePlugin>::~QSharedPointer((QSharedPointer<OTAModulePlugin> *)local_4c);
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)local_54);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_5c);
  return 1;
}
