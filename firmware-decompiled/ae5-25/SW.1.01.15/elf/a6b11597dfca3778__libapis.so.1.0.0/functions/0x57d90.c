// 功能：WifiControl：设置 save_wifi_info_to_sys。
// 名称：set_save_wifi_info_to_sys
// 地址：0x57d90
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::set_save_wifi_info_to_sys(int) */

void __thiscall WifiControl::set_save_wifi_info_to_sys(WifiControl *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_194 [4];
  undefined4 local_190;
  undefined4 local_18c;
  char *local_188;
  char *local_184;
  char *local_180;
  char *local_17c [6];
  char *local_164;
  undefined4 uStack_160;
  char *local_15c;
  char *local_158;
  char *local_154;
  char local_14c [100];
  char local_e8 [100];
  char local_84 [100];

  local_14c[0] = '\0';
  local_14c[1] = '\0';
  local_14c[2] = '\0';
  local_14c[3] = '\0';
  memset(local_14c + 4,0,0x60);
  local_e8[0] = '\0';
  local_e8[1] = '\0';
  local_e8[2] = '\0';
  local_e8[3] = '\0';
  memset(local_e8 + 4,0,0x60);
  local_84[0] = '\0';
  local_84[1] = '\0';
  local_84[2] = '\0';
  local_84[3] = '\0';
  memset(local_84 + 4,0,0x60);
  if ((uint)param_1 < 3) {
    sprintf(local_e8,"%s%d","persist.sys.wifi",param_1);
    property_get(local_e8,local_84,&DAT_00064c42);
    local_164 = (char *)0x1;
    uStack_160 = 0x193;
    local_15c = "wifictrl/wificontrol.cpp";
    local_158 = "void WifiControl::set_save_wifi_info_to_sys(int)";
    local_154 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_17c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x193);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"property_get");
    QDebug::operator<<(pQVar1,local_84);
    QDebug::~QDebug((QDebug *)local_17c);
    QString::toStdString_abi_cxx11_();
    QString::toStdString_abi_cxx11_();
    sprintf(local_14c,"%s/%s",local_17c[0],local_164);
    iVar2 = strcmp(local_14c,"/");
    if (iVar2 == 0) {
      strcpy(local_14c,"exit");
    }
    local_190 = 1;
    local_18c = 0x19f;
    local_188 = "wifictrl/wificontrol.cpp";
    local_184 = "void WifiControl::set_save_wifi_info_to_sys(int)";
    local_180 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_194,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x19f);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"wifisys");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_e8);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"wifistr");
    QDebug::operator<<(pQVar1,local_14c);
    QDebug::~QDebug(aQStack_194);
    property_set(local_e8,local_14c);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  else {
    local_164 = (char *)0x1;
    uStack_160 = 0x18d;
    local_15c = "wifictrl/wificontrol.cpp";
    local_158 = "void WifiControl::set_save_wifi_info_to_sys(int)";
    local_154 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_17c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x18d);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"index error,");
    QDebug::operator<<(pQVar1,param_1);
    QDebug::~QDebug((QDebug *)local_17c);
  }
  return;
}
