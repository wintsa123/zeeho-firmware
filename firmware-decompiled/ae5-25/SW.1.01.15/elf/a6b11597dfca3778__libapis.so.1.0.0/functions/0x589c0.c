// 功能：WifiControl：移除 save_wifi_info_by_index。
// 名称：remove_save_wifi_info_by_index
// 地址：0x589c0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::remove_save_wifi_info_by_index(int) */

void __thiscall WifiControl::remove_save_wifi_info_by_index(WifiControl *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  WifiControl *pWVar3;
  RefCount *local_64;
  QDebug aQStack_60 [24];
  undefined4 local_48;
  undefined4 uStack_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  undefined4 *puStack_34;
  undefined4 local_30;
  undefined4 *puStack_2c;

  if ((uint)param_1 < 3) {
    pWVar3 = this + param_1 * 0x20;
    local_64 = *(RefCount **)(pWVar3 + 0x18);
    QtPrivate::RefCount::ref(local_64);
    iVar2 = param_1 * 0x20 + 0x34;
    if (*(int *)(*(int *)(this + iVar2) + 4) != 0) {
      QString::operator=((QString *)&local_64,(QString *)(this + iVar2));
      local_48 = 1;
      uStack_44 = 0x230;
      local_40 = "wifictrl/wificontrol.cpp";
      local_3c = "void WifiControl::remove_save_wifi_info_by_index(int)";
      local_38 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x230);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ignoreSsid");
      QDebug::operator<<(pQVar1,(QString *)&local_64);
      QDebug::~QDebug(aQStack_60);
    }
    FUN_0005690c((string *)&local_48,"wlan0");
    QString::toStdString_abi_cxx11_();
    iVar2 = staIgnoreNetwork((string *)this,(string *)&local_48);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    local_48 = 1;
    if (iVar2 == 0) {
      uStack_44 = 0x235;
      local_40 = "wifictrl/wificontrol.cpp";
      local_3c = "void WifiControl::remove_save_wifi_info_by_index(int)";
      local_38 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x235);
      QDebug::operator<<(pQVar1,"staIgnoreNetwork success");
    }
    else {
      uStack_44 = 0x237;
      local_40 = "wifictrl/wificontrol.cpp";
      local_3c = "void WifiControl::remove_save_wifi_info_by_index(int)";
      local_38 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x237);
      QDebug::operator<<(pQVar1,"staIgnoreNetwork failure");
    }
    QDebug::~QDebug(aQStack_60);
    for (; param_1 != 2; param_1 = param_1 + 1) {
      WifiStaInfo::operator=((WifiStaInfo *)(pWVar3 + 0x18),(WifiStaInfo *)(pWVar3 + 0x38));
      set_save_wifi_info_to_sys(this,param_1);
      pWVar3 = pWVar3 + 0x20;
    }
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_40 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_3c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_48 = 0;
    local_38 = (char *)0x0;
    local_30 = 0;
    puStack_34 = (undefined4 *)uStack_44;
    puStack_2c = (undefined4 *)uStack_44;
    QString::QString((QString *)&local_48,(char *)0x0);
    local_40 = (char *)&QArrayData::shared_null;
    local_3c = (char *)&QArrayData::shared_null;
    puStack_2c = &QArrayData::shared_null;
    local_38 = (char *)&QListData::shared_null;
    puStack_34 = &QArrayData::shared_null;
    WifiStaInfo::operator=((WifiStaInfo *)(this + 0x58),(WifiStaInfo *)&local_48);
    set_save_wifi_info_to_sys(this,2);
    WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_48);
    QString::~QString((QString *)&local_64);
  }
  else {
    local_48 = 1;
    uStack_44 = 0x228;
    local_40 = "wifictrl/wificontrol.cpp";
    local_3c = "void WifiControl::remove_save_wifi_info_by_index(int)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x228);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"index error,");
    QDebug::operator<<(pQVar1,param_1);
    QDebug::~QDebug(aQStack_60);
  }
  return;
}
