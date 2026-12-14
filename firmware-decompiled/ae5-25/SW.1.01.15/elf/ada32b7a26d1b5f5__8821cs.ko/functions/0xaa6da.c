// 功能：实现 halbtcoutsrc_DisplayWifiStatus：处理相关业务逻辑；调用 halbtcoutsrc_getwifilinkinfo、snprintf、DBG_BT_INFO、halbtcoutsrc_GetWifiLinkStatus、halbtcoutsrc_UnderIps，使用字符串 "\r %-35s = %s/ %d/ %d/ %d"，按多分支选择处理路径，读写参数对象字段。
// 名称：halbtcoutsrc_DisplayWifiStatus
// 地址：0xaa6da
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_DisplayWifiStatus(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint param5;
  char *pcVar3;
  char *pcVar4;
  char *param0;
  int iVar5;
  int iVar6;
  undefined4 local_4c;
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  byte local_44;
  ushort local_3e;
  int local_3c;
  int local_38;
  int local_34;
  byte local_2d;
  int local_2c;
  int local_28;
  char local_21;
  char local_20;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  int local_1c;

  iVar6 = *(int *)(param_1 + 4);
  param0 = *(char **)(param_1 + 0x30c);
  local_1c = 0;
  local_1d = 0;
  local_1e = 0;
  local_1f = 0;
  local_20 = '\0';
  local_21 = '\0';
  local_28 = 1;
  local_2c = 0;
  local_2d = 0;
  local_34 = 0;
  local_38 = 0;
  local_3c = 0;
  local_3e = 0;
  iVar5 = *(int *)(iVar6 + 0x4558);
  halbtcoutsrc_getwifilinkinfo(&local_4c,param_1);
  uVar1 = (uint)local_46;
  uVar2 = (uint)local_45;
  param5 = (uint)local_44;
  switch(local_4c) {
  case 0:
    snprintf(param0,100,"\r\n %-35s = %s/ %d/ %d/ %d","WifiLinkMode/HotSpa/Noa/ClientJoin","None",
             param5,uVar2,uVar1);
    if (*(byte *)(iVar5 + 0x48) < 0xf) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
    break;
  case 1:
    snprintf(param0,100,"\r\n %-35s = %s/ %d/ %d/ %d","WifiLinkMode/HotSpa/Noa/ClientJoin","ONLY_GO"
             ,param5,uVar2,uVar1);
    uVar1 = (uint)(0xe < *(byte *)(iVar5 + 0x48));
    break;
  case 2:
    snprintf(param0,100,"\r\n %-35s = %s/ %d/ %d/ %d","WifiLinkMode/HotSpa/Noa/ClientJoin","ONLY_GC"
             ,param5,uVar2,uVar1);
    uVar1 = (uint)(0xe < *(byte *)(iVar5 + 0x48));
    break;
  case 3:
    snprintf(param0,100,"\r\n %-35s = %s/ %d/ %d/ %d","WifiLinkMode/HotSpa/Noa/ClientJoin",
             "ONLY_STA",param5,uVar2,uVar1);
    uVar1 = (uint)(0xe < *(byte *)(iVar5 + 0x48));
    break;
  case 4:
    snprintf(param0,100,"\r\n %-35s = %s/ %d/ %d/ %d","WifiLinkMode/HotSpa/Noa/ClientJoin","ONLY_AP"
             ,param5,uVar2,uVar1);
    uVar1 = (uint)(0xe < *(byte *)(iVar5 + 0x48));
    break;
  case 5:
    snprintf(param0,100,"\r\n %-35s = %s/ %d/ %d/ %d","WifiLinkMode/HotSpa/Noa/ClientJoin",
             "24G_MCC_GO_STA",param5,uVar2,uVar1);
    uVar1 = 0;
    break;
  case 6:
    snprintf(param0,100,"\r\n %-35s = %s/ %d/ %d/ %d","WifiLinkMode/HotSpa/Noa/ClientJoin",
             "5G_MCC_GO_STA",param5,uVar2,uVar1);
    uVar1 = 1;
    break;
  case 7:
    snprintf(param0,100,"\r\n %-35s = %s/ %d/ %d/ %d","WifiLinkMode/HotSpa/Noa/ClientJoin",
             "2BANDS_MCC_GO_STA",param5,uVar2,uVar1);
    uVar1 = 2;
    break;
  case 8:
    snprintf(param0,100,"\r\n %-35s = %s/ %d/ %d/ %d","WifiLinkMode/HotSpa/Noa/ClientJoin",
             "24G_MCC_GC_STA",param5,uVar2,uVar1);
    uVar1 = 0;
    break;
  case 9:
    snprintf(param0,100,"\r\n %-35s = %s/ %d/ %d/ %d","WifiLinkMode/HotSpa/Noa/ClientJoin",
             "5G_MCC_GC_STA",param5,uVar2,uVar1);
    uVar1 = 1;
    break;
  case 10:
    snprintf(param0,100,"\r\n %-35s = %s/ %d/ %d/ %d","WifiLinkMode/HotSpa/Noa/ClientJoin",
             "2BANDS_MCC_GC_STA",param5,uVar2,uVar1);
    uVar1 = 2;
    break;
  case 0xb:
    snprintf(param0,100,"\r\n %-35s = %s/ %d/ %d/ %d","WifiLinkMode/HotSpa/Noa/ClientJoin",
             "24G_SCC_GO_STA",param5,uVar2,uVar1);
    uVar1 = 0;
    break;
  case 0xc:
    snprintf(param0,100,"\r\n %-35s = %s/ %d/ %d/ %d","WifiLinkMode/HotSpa/Noa/ClientJoin",
             "5G_SCC_GO_STA",param5,uVar2,uVar1);
    uVar1 = 1;
    break;
  case 0xd:
    snprintf(param0,100,"\r\n %-35s = %s/ %d/ %d/ %d","WifiLinkMode/HotSpa/Noa/ClientJoin",
             "24G_SCC_GC_STA",param5,uVar2,uVar1);
    uVar1 = 0;
    break;
  case 0xe:
    snprintf(param0,100,"\r\n %-35s = %s/ %d/ %d/ %d","WifiLinkMode/HotSpa/Noa/ClientJoin",
             "5G_SCC_GC_STA",param5,uVar2,uVar1);
    uVar1 = 1;
    break;
  default:
    snprintf(param0,100,"\r\n %-35s = %s/ %d/ %d/ %d","WifiLinkMode/HotSpa/Noa/ClientJoin","UNKNOWN"
             ,param5,uVar2,uVar1);
    uVar1 = (uint)(0xe < *(byte *)(iVar5 + 0x48));
  }
  DBG_BT_INFO(param0);
  uVar2 = halbtcoutsrc_GetWifiLinkStatus(param_1);
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %d/ %d/ %d","STA/vWifi/HS/p2pGo/p2pGc",uVar2 & 1,
           (uVar2 & 3) >> 1,(uVar2 & 7) >> 2,(uVar2 & 0xf) >> 3,(uVar2 & 0x1f) >> 4);
  DBG_BT_INFO(param0);
  (**(code **)(param_1 + 0x3c0))(param_1,7,&local_1d);
  (**(code **)(param_1 + 0x3c0))(param_1,8,&local_1e);
  (**(code **)(param_1 + 0x3c0))(param_1,9,&local_1f);
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %d ","Link/ Roam/ Scan",(uint)local_1e,(uint)local_1f,
           (uint)local_1d);
  DBG_BT_INFO(param0);
  (**(code **)(param_1 + 0x3c0))(param_1,0x23,&local_34);
  (**(code **)(param_1 + 0x3c0))(param_1,0x24,&local_38);
  (**(code **)(param_1 + 0x3c0))(param_1,0x25,&local_3c);
  iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x4558);
  pcVar4 = "fail";
  if (*(char *)(iVar5 + 0x370) != '\x01') {
    pcVar4 = "ok";
  }
  pcVar3 = "ok";
  if (*(char *)(iVar5 + 0x35) != '\x01') {
    pcVar3 = "fail";
  }
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %d %s %s","IQK All/ OK/ Fail/AutoLoad/FWDL",local_34,
           local_38,local_3c,pcVar4,pcVar3);
  DBG_BT_INFO(param0);
  if ((uVar2 & 1) != 0) {
    snprintf(param0,100,"\r\n %-35s = %s/ %02x:%02x:%02x:%02x:%02x:%02x","IOT Peer/BSSID",
             (&GLBtcIotPeerString)[*(byte *)(iVar6 + 0xb0e)],(uint)*(byte *)(iVar6 + 0x109),
             (uint)*(byte *)(iVar6 + 0x10a),(uint)*(byte *)(iVar6 + 0x10b),
             (uint)*(byte *)(iVar6 + 0x10c),(uint)*(byte *)(iVar6 + 0x10d),
             (uint)*(byte *)(iVar6 + 0x10e));
    DBG_BT_INFO(param0);
  }
  (**(code **)(param_1 + 0x3c0))(param_1,0x14,&local_1c);
  (**(code **)(param_1 + 0x3c0))(param_1,0x2f,&local_3e);
  snprintf(param0,100,"\r\n %-35s = %d dBm/ %d/ %d/ %d","RSSI/ STA_Chnl/ P2P_Chnl/ BI",
           local_1c + -100,(uint)local_48,(uint)local_47,(uint)local_3e);
  DBG_BT_INFO(param0);
  (**(code **)(param_1 + 0x3c0))(param_1,0x16,&local_28);
  (**(code **)(param_1 + 0x3c0))(param_1,6,&local_20);
  (**(code **)(param_1 + 0x3c0))(param_1,0x17,&local_2c);
  (**(code **)(param_1 + 0x3c0))(param_1,0xe,&local_21);
  (**(code **)(param_1 + 0x3c0))(param_1,0x2b,&local_2d);
  pcVar4 = "11b";
  if (local_21 == '\0') {
    pcVar4 = *(char **)(GLBtcWifiBwString + local_28 * 4);
  }
  if (local_20 == '\0') {
    pcVar3 = "idle";
  }
  else {
    pcVar3 = "uplink";
    if (local_2c != 0) {
      pcVar3 = "downlink";
    }
  }
  snprintf(param0,100,"\r\n %-35s = %s / %s/ %s/ %d ","Band/ BW/ Traffic/ APCnt",
           *(char **)(GLBtcWifiFreqString + uVar1 * 4),pcVar4,pcVar3,(uint)local_2d);
  DBG_BT_INFO(param0);
  iVar5 = halbtcoutsrc_UnderIps(param_1);
  pcVar4 = "IPS ON";
  if (iVar5 != 1) {
    pcVar4 = "IPS OFF";
  }
  pcVar3 = ", LPS ON";
  if (GLBtcWiFiInLPS != '\x01') {
    pcVar3 = ", LPS OFF";
  }
  snprintf(param0,100,"\r\n %-35s = %s%s%s","Power Status",pcVar4,pcVar3,"");
  DBG_BT_INFO(param0);
  snprintf(param0,100,"\r\n %-35s = %02x %02x %02x %02x %02x %02x (0x%x/0x%x)",
           "Power mode cmd(lps/rpwm)",(uint)*(byte *)(param_1 + 0x360),
           (uint)*(byte *)(param_1 + 0x361),(uint)*(byte *)(param_1 + 0x362),
           (uint)*(byte *)(param_1 + 0x363),(uint)*(byte *)(param_1 + 0x364),
           (uint)*(byte *)(param_1 + 0x365),(uint)*(byte *)(param_1 + 0x41),
           (uint)*(byte *)(param_1 + 0x42));
  DBG_BT_INFO(param0);
  return;
}
