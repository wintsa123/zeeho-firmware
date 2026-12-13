// 功能：WifiControl：设置 save_wifi_info。
// 名称：set_save_wifi_info
// 地址：0x585c4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::set_save_wifi_info(WifiControl::WifiStaInfo) */

void __thiscall WifiControl::set_save_wifi_info(WifiControl *this,QString *param_2)

{
  int iVar1;
  QDebug *pQVar2;
  WifiStaInfo *this_00;
  WifiStaInfo *this_01;
  int iVar3;
  WifiStaInfo *pWVar4;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  this_00 = (WifiStaInfo *)(this + 0x18);
  iVar3 = 0;
  pWVar4 = this_00;
  do {
    iVar1 = operator==((QString *)pWVar4,param_2);
    if (iVar1 != 0) {
      iVar1 = operator==((QString *)(this + iVar3 * 0x20 + 0x2c),param_2 + 0x14);
      WifiStaInfo::operator=(pWVar4,(WifiStaInfo *)param_2);
      local_34 = 1;
      uStack_30 = 0x1e3;
      local_2c = "wifictrl/wificontrol.cpp";
      local_28 = "void WifiControl::set_save_wifi_info(WifiControl::WifiStaInfo)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrol]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1e3);
      QDebug::operator<<(pQVar2,"exit,covery");
      QDebug::~QDebug(aQStack_38);
      if (iVar1 != 0) {
        return;
      }
      goto LAB_0005864a;
    }
    iVar3 = iVar3 + 1;
    pWVar4 = pWVar4 + 0x20;
  } while (iVar3 != 3);
  iVar3 = 0;
  pWVar4 = this_00;
  if (*(int *)(*(int *)(this + 0x18) + 4) != 0) {
    pWVar4 = (WifiStaInfo *)(this + 0x38);
    if (*(int *)(*(int *)(this + 0x38) + 4) == 0) {
      iVar3 = 1;
    }
    else {
      this_01 = (WifiStaInfo *)(this + 0x58);
      if (*(int *)(*(int *)(this + 0x58) + 4) != 0) {
        local_34 = 1;
        uStack_30 = 500;
        local_2c = "wifictrl/wificontrol.cpp";
        local_28 = "void WifiControl::set_save_wifi_info(WifiControl::WifiStaInfo)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrol]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,500);
        QDebug::operator<<(pQVar2,"full,reorder");
        QDebug::~QDebug(aQStack_38);
        WifiStaInfo::operator=(this_00,pWVar4);
        set_save_wifi_info_to_sys(this,0);
        WifiStaInfo::operator=(pWVar4,this_01);
        set_save_wifi_info_to_sys(this,1);
        WifiStaInfo::operator=(this_01,(WifiStaInfo *)param_2);
        iVar3 = 2;
        goto LAB_0005864a;
      }
      iVar3 = 2;
      pWVar4 = this_01;
    }
  }
  WifiStaInfo::operator=(pWVar4,(WifiStaInfo *)param_2);
LAB_0005864a:
  set_save_wifi_info_to_sys(this,iVar3);
  return;
}
