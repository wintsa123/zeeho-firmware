// 功能：WifiControlPrivate：处理 WifiP2pEvent 事件。
// 名称：onWifiP2pEvent
// 地址：0x52d60
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::onWifiP2pEvent(network::WifiP2pEventDetail const&) */

undefined4 __thiscall
WifiControlPrivate::onWifiP2pEvent(WifiControlPrivate *this,WifiP2pEventDetail *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  code *pcVar3;
  WifiControl *this_00;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0x17e;
  local_30 = "wifictrl/wificontrol_p.cpp";
  local_2c = "virtual int WifiControlPrivate::onWifiP2pEvent(const network::WifiP2pEventDetail&)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"onWifiP2pEvent: ifname:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(char **)param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," event:");
  QDebug::operator<<(pQVar1,*(int *)(param_1 + 0x30));
  QDebug::~QDebug(aQStack_3c);
  this_00 = *(WifiControl **)(this + 0x1c);
  switch(*(undefined4 *)(param_1 + 0x30)) {
  case 1:
  case 2:
  case 3:
  case 8:
    QString::fromStdString((QString *)aQStack_3c,(string *)(param_1 + 0x18));
    QString::QString((QString *)&local_38,"");
    updateApP2pInfo(this,param_1,aQStack_3c,(string *)&local_38,0);
    break;
  default:
    goto switchD_00052dd2_caseD_4;
  case 5:
    QMutex::lock();
    if (this_00[0x12] == (WifiControl)0x0) {
      local_38 = 1;
      uStack_34 = 0x192;
      local_30 = "wifictrl/wificontrol_p.cpp";
      local_2c =
      "virtual int WifiControlPrivate::onWifiP2pEvent(const network::WifiP2pEventDetail&)";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
      QDebug::operator<<(pQVar1,"WIFI_SUPPLICANT_AP_ENABLE : ");
      QDebug::~QDebug(aQStack_3c);
      FUN_000510b4((string *)&local_38,"wlan0");
      initSupplicantAPconfig(this,(string *)&local_38);
      std::__cxx11::string::_M_dispose();
      iVar2 = *(int *)(this + 0x30);
      pcVar3 = *(code **)(*(int *)(iVar2 + 8) + 0x24);
      FUN_000510b4((string *)&local_38,"wlan0");
      (*pcVar3)(iVar2 + 8,(string *)&local_38);
      std::__cxx11::string::_M_dispose();
      iVar2 = *(int *)(this + 0x30);
      pcVar3 = *(code **)(*(int *)(iVar2 + 8) + 0x2c);
      FUN_000510b4((string *)&local_38,"wlan0");
      (*pcVar3)(iVar2 + 8,(string *)&local_38,*(undefined4 *)(this + 0x20));
    }
    else {
      iVar2 = *(int *)(this + 0x30);
      pcVar3 = *(code **)(*(int *)(iVar2 + 4) + 8);
      FUN_000510b4((string *)&local_38,"wlan0");
      (*pcVar3)(iVar2 + 4,(string *)&local_38);
    }
    std::__cxx11::string::_M_dispose();
    goto LAB_00052e12;
  case 6:
    QMutex::lock();
    if (this_00[0x12] == (WifiControl)0x0) {
      this_00[0x10] = (WifiControl)0x1;
    }
    else {
      iVar2 = *(int *)(this + 0x30);
      pcVar3 = *(code **)(*(int *)(iVar2 + 8) + 0x28);
      FUN_000510b4((string *)&local_38,"wlan0");
      (*pcVar3)(iVar2 + 8,(string *)&local_38);
      std::__cxx11::string::_M_dispose();
    }
LAB_00052e12:
    QMutex::unlock();
    goto switchD_00052dd2_caseD_4;
  case 10:
    QString::fromStdString((QString *)aQStack_3c,(string *)(param_1 + 0x18));
    QString::QString((QString *)&local_38,"");
    updateApP2pInfo(this,param_1,aQStack_3c,(string *)&local_38,1);
  }
  QString::~QString((QString *)&local_38);
  QString::~QString((QString *)aQStack_3c);
switchD_00052dd2_caseD_4:
  WifiControl::setWifiStateChanged(this_00,2,*(int *)(param_1 + 0x30));
  return 0;
}
