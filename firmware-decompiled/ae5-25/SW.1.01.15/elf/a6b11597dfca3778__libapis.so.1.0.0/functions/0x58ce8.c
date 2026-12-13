// 功能：WifiControl：移除 all_save_wifi_info。
// 名称：remove_all_save_wifi_info
// 地址：0x58ce8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::remove_all_save_wifi_info() */

void __thiscall WifiControl::remove_all_save_wifi_info(WifiControl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_a8 [4];
  undefined4 local_a4;
  undefined4 uStack_a0;
  char *local_9c;
  char *local_98;
  char *local_94;
  char acStack_90 [132];

  remove_save_wifi_info_by_index(this,2);
  remove_save_wifi_info_by_index(this,1);
  remove_save_wifi_info_by_index(this,0);
  sprintf(acStack_90,"rm -rf %s","/media/flash/nvm/wpa_supplicant_wlan0.conf");
  system(acStack_90);
  system("sync");
  local_a4 = 1;
  uStack_a0 = 0x250;
  local_9c = "wifictrl/wificontrol.cpp";
  local_98 = "void WifiControl::remove_all_save_wifi_info()";
  local_94 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_a8,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x250);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"remove save wifi info");
  QDebug::operator<<(pQVar1,acStack_90);
  QDebug::~QDebug(aQStack_a8);
  return;
}
