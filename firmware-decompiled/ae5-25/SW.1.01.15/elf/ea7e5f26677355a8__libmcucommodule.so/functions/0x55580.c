// 功能：网络定时回调在 Wi-Fi 状态为 4 时请求站点连接。接口返回零时通知状态零并停表，连接最终结果仍取决于后续回调。
// 名称：connect_to_wifi_timeout
// 地址：0x55580
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::connect_to_wifi_timeout() */

void __thiscall MCUCOMModule::connect_to_wifi_timeout(MCUCOMModule *this)

{
  int iVar1;
  QDebug *pQVar2;
  string *psVar3;
  undefined4 uVar4;
  undefined1 auStack_68 [24];
  QDebug aQStack_50 [24];
  undefined4 local_38;
  undefined4 local_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  psVar3 = *(string **)(this + 0x101568);
  FUN_00042bf4(&local_38,"wlan0");
  iVar1 = WifiControl::getWifiState(psVar3);
  std::__cxx11::string::_M_dispose();
  local_38 = 1;
  if (iVar1 == 4) {
    local_34 = 0x17f0;
    local_30 = "mcucommodule.cpp";
    local_2c = "void MCUCOMModule::connect_to_wifi_timeout()";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"connect_to_wifi_timeout");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)(this + 0x10156c));
    QDebug::operator<<(pQVar2,(QString *)(this + 0x101570));
    QDebug::~QDebug(aQStack_50);
    uVar4 = *(undefined4 *)(this + 0x101568);
    FUN_00042bf4(&local_38,"wlan0");
    QString::toStdString_abi_cxx11_();
    QString::toStdString_abi_cxx11_();
    iVar1 = WifiControl::staConnect(uVar4,&local_38,auStack_68,aQStack_50,2);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    // 此处只检查连接请求的返回值，不能据此认定网络已连通。
    if (iVar1 == 0) {
      mcucom_signal_wifi_status(this,0);
      QTimer::stop();
      return;
    }
    local_38 = 1;
    local_34 = 0x17f3;
    local_30 = "mcucommodule.cpp";
    local_2c = "void MCUCOMModule::connect_to_wifi_timeout()";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x17f3);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"staConnect failue");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)(this + 0x10156c));
    QDebug::operator<<(pQVar2,(QString *)(this + 0x101570));
  }
  else {
    local_34 = 0x17ed;
    local_30 = "mcucommodule.cpp";
    local_2c = "void MCUCOMModule::connect_to_wifi_timeout()";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x17ed);
    pQVar2 = (QDebug *)
             QDebug::operator<<(pQVar2,"wifi not in WIFI_STATION, exit ,wifi current type");
    QDebug::operator<<(pQVar2,iVar1);
  }
  QDebug::~QDebug(aQStack_50);
  return;
}
