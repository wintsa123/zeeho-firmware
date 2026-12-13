// 功能：功能未能确认；可见对 WifiControl::getInstance、WifiControl::getWifiState 的调用。
// 名称：connect_to_wifi
// 地址：0x557cc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::connect_to_wifi(QString, QString) */

undefined4 __thiscall
MCUCOMModule::connect_to_wifi(MCUCOMModule *this,QString *param_2,QString *param_3)

{
  string *psVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  psVar1 = (string *)WifiControl::getInstance();
  *(string **)(this + 0x101568) = psVar1;
  if (psVar1 != (string *)0x0) {
    FUN_00042bf4(&local_38,"wlan0");
    iVar2 = WifiControl::getWifiState(psVar1);
    std::__cxx11::string::_M_dispose();
    if (iVar2 != 4) {
      WifiControl::setStaState(SUB41(*(undefined4 *)(this + 0x101568),0));
      local_38 = 1;
      uStack_34 = 0x1800;
      local_30 = "mcucommodule.cpp";
      local_2c = "int MCUCOMModule::connect_to_wifi(QString, QString)";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
      QDebug::operator<<(pQVar3,"setStaState");
      QDebug::~QDebug(aQStack_3c);
    }
  }
  QString::operator=((QString *)(this + 0x10156c),param_2);
  QString::operator=((QString *)(this + 0x101570),param_3);
  local_38 = 1;
  uStack_34 = 0x1804;
  local_30 = "mcucommodule.cpp";
  local_2c = "int MCUCOMModule::connect_to_wifi(QString, QString)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"connect_to_wifi");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,param_2);
  QDebug::operator<<(pQVar3,param_3);
  QDebug::~QDebug(aQStack_3c);
  if (-1 < *(int *)(*(int *)(this + 0x101564) + 8)) {
    QTimer::stop();
  }
  QTimer::start();
  return 0;
}
