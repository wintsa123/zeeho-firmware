// 功能：WifiControlPrivate：启用 WifiState。
// 名称：enableWifiState
// 地址：0x53288
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::enableWifiState(std::__cxx11::string const&, WifiControl::WifiType) */

void __thiscall
WifiControlPrivate::enableWifiState(WifiControlPrivate *this,string *param_1,int param_3)

{
  int iVar1;
  QDebug *pQVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int *piVar8;
  WifiControl *pWVar9;
  code *pcVar10;
  uint uVar11;
  QDebug aQStack_4c [4];
  AutoPrint aAStack_48 [8];
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  pWVar9 = *(WifiControl **)(this + 0x1c);
  AutoPrint::AutoPrint(aAStack_48,"[wificontrolP]","enableWifiState");
  std::__cxx11::string::operator=((string *)(this + 0x34),"");
  *(int *)(this + 0x4c) = param_3;
  iVar1 = disable(this,param_1);
  local_40 = 1;
  local_3c = 0x26d;
  local_38 = "wifictrl/wificontrol_p.cpp";
  local_34 = "void WifiControlPrivate::enableWifiState(const string&, WifiControl::WifiType)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"enableWifiState ifname:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)param_1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," type:");
  QDebug::operator<<(pQVar2,param_3);
  QDebug::~QDebug(aQStack_4c);
  if (iVar1 != 0) goto LAB_00053726;
  if (param_3 != 1) {
    uVar3 = (**(code **)(**(int **)(this + 0x30) + 0x14))();
    this[0x28] = (WifiControlPrivate)0x0;
    iVar1 = access("/media/flash/nvm/wpa_supplicant.conf",0);
    if (iVar1 == 0) {
      this[0x29] = (WifiControlPrivate)0x1;
      local_40 = 1;
      local_3c = 0x275;
      local_38 = "wifictrl/wificontrol_p.cpp";
      local_34 = "void WifiControlPrivate::enableWifiState(const string&, WifiControl::WifiType)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"enableWifiState set mIsSupplicantConfig:");
      QDebug::operator<<(pQVar2,(bool)this[0x29]);
      QDebug::~QDebug(aQStack_4c);
    }
    local_40 = 1;
    local_3c = 0x277;
    local_38 = "wifictrl/wificontrol_p.cpp";
    local_34 = "void WifiControlPrivate::enableWifiState(const string&, WifiControl::WifiType)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"enableWifiState set mIsConfig:");
    QDebug::operator<<(pQVar2,(bool)this[0x28]);
    QDebug::~QDebug(aQStack_4c);
    if (param_3 != 2) goto LAB_00053342;
switchD_000534f4_caseD_2:
    iVar1 = *(int *)(this + 0x30);
    pcVar10 = *(code **)(*(int *)(iVar1 + 8) + 8);
    uVar4 = QByteArray::data((QByteArray *)(this + 0x50));
    FUN_000510b4(&local_40,uVar4);
    uVar5 = (*pcVar10)(iVar1 + 8,&local_40);
    std::__cxx11::string::_M_dispose();
    local_40 = 1;
    local_3c = 0x28b;
    local_38 = "wifictrl/wificontrol_p.cpp";
    local_34 = "void WifiControlPrivate::enableWifiState(const string&, WifiControl::WifiType)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"mAccessoryName.data():");
    pcVar6 = (char *)QByteArray::data((QByteArray *)(this + 0x50));
    QDebug::operator<<(pQVar2,pcVar6);
    QDebug::~QDebug(aQStack_4c);
    initSupplicantAPconfig(this,param_1);
    uVar7 = (**(code **)(*(int *)(*(int *)(this + 0x30) + 8) + 0x24))
                      ((int *)(*(int *)(this + 0x30) + 8),param_1);
    acquireWifiNotify();
    uVar11 = (**(code **)(*(int *)(*(int *)(this + 0x30) + 8) + 0x2c))
                       ((int *)(*(int *)(this + 0x30) + 8),param_1,*(undefined4 *)(this + 0x20));
    uVar11 = uVar5 | uVar3 | uVar7 | uVar11;
    goto LAB_000535c4;
  }
LAB_00053342:
  uVar3 = (**(code **)(*(int *)(*(int *)(this + 0x30) + 8) + 0xc))();
  this[0x29] = (WifiControlPrivate)0x0;
  iVar1 = access("/media/flash/nvm/softap.conf",0);
  if (iVar1 == 0) {
    this[0x28] = (WifiControlPrivate)0x1;
    local_40 = 1;
    local_3c = 0x27e;
    local_38 = "wifictrl/wificontrol_p.cpp";
    local_34 = "void WifiControlPrivate::enableWifiState(const string&, WifiControl::WifiType)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"enableWifiState set mIsConfig:");
    QDebug::operator<<(pQVar2,(bool)this[0x28]);
    QDebug::~QDebug(aQStack_4c);
  }
  local_40 = 1;
  local_3c = 0x280;
  local_38 = "wifictrl/wificontrol_p.cpp";
  local_34 = "void WifiControlPrivate::enableWifiState(const string&, WifiControl::WifiType)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"enableWifiState set mIsSupplicantConfig:");
  QDebug::operator<<(pQVar2,(bool)this[0x29]);
  QDebug::~QDebug(aQStack_4c);
  switch(param_3) {
  case 0:
    uVar11 = disable(this,param_1);
    break;
  case 1:
    initWifiAPconfig(this,param_1);
    piVar8 = *(int **)(this + 0x30);
    pcVar10 = *(code **)(*piVar8 + 0x18);
    goto LAB_0005351c;
  case 2:
    goto switchD_000534f4_caseD_2;
  case 3:
    uVar11 = (**(code **)(*(int *)(*(int *)(this + 0x30) + 8) + 0x24))
                       ((int *)(*(int *)(this + 0x30) + 8),param_1);
    uVar3 = (**(code **)(*(int *)(*(int *)(this + 0x30) + 8) + 0x2c))
                      ((int *)(*(int *)(this + 0x30) + 8),param_1,0x143c);
    uVar11 = uVar11 | uVar3;
    break;
  case 4:
    piVar8 = (int *)(*(int *)(this + 0x30) + 4);
    pcVar10 = *(code **)(*piVar8 + 8);
LAB_0005351c:
    uVar11 = (*pcVar10)(piVar8,param_1);
LAB_000535c4:
    acquireWifiNotify();
    break;
  default:
    local_40 = 1;
    local_3c = 0x2a2;
    local_38 = "wifictrl/wificontrol_p.cpp";
    local_34 = "void WifiControlPrivate::enableWifiState(const string&, WifiControl::WifiType)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x2a2);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"unsupport other type:");
    QDebug::operator<<(pQVar2,param_3);
    uVar11 = 0xffffffff;
    QDebug::~QDebug(aQStack_4c);
    goto LAB_00053682;
  }
  if (uVar11 == 0) {
    WifiControl::setWifiState(pWVar9,param_1,param_3);
    local_40 = 1;
    local_3c = 0x2a8;
    local_38 = "wifictrl/wificontrol_p.cpp";
    local_34 = "void WifiControlPrivate::enableWifiState(const string&, WifiControl::WifiType)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
    QDebug::operator<<(pQVar2,"enable wifi success!");
  }
  else {
LAB_00053682:
    local_40 = 1;
    local_3c = 0x2aa;
    local_38 = "wifictrl/wificontrol_p.cpp";
    local_34 = "void WifiControlPrivate::enableWifiState(const string&, WifiControl::WifiType)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x2aa);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"enable wifi fail!");
    QDebug::operator<<(pQVar2,uVar11);
  }
  QDebug::~QDebug(aQStack_4c);
LAB_00053726:
  AutoPrint::~AutoPrint(aAStack_48);
  return;
}
