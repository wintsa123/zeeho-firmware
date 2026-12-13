// 功能：调用 WifiControl::wifiApAttrChanged 处理状态变化。
// 名称：FUN_0005b0c8
// 地址：0x5b0c8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0005b0c8(WifiControl *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  RefCount *local_24;
  RefCount *local_20;
  undefined1 local_1c;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      WifiControl::wifiApAttrChanged(param_1);
      break;
    case 1:
      WifiControl::wifiTypeEnabled(param_1,param_4[1],*(undefined4 *)param_4[2]);
      break;
    case 2:
      WifiControl::sigGetWifiMacAddr(param_1,param_4[1],*(undefined4 *)param_4[2]);
      break;
    case 3:
      uVar3 = param_4[1];
      QList<WifiControl::WifiStaInfo>::QList
                ((QList<WifiControl::WifiStaInfo> *)&local_24,(QList *)param_4[2]);
      WifiControl::staUpateNetworks(param_1,uVar3,(QList<WifiControl::WifiStaInfo> *)&local_24);
      QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)&local_24);
      break;
    case 4:
      WifiControl::staScanComplete((string *)param_1,SUB41(param_4[1],0));
      break;
    case 5:
      WifiControl::staConnComplete
                (param_1,(string *)param_4[1],(string *)param_4[2],*(bool *)param_4[3]);
      break;
    case 6:
      uVar3 = param_4[1];
      puVar1 = (undefined4 *)param_4[2];
      local_24 = (RefCount *)*puVar1;
      QtPrivate::RefCount::ref(local_24);
      local_20 = (RefCount *)puVar1[1];
      QtPrivate::RefCount::ref(local_20);
      local_1c = *(undefined1 *)(puVar1 + 2);
      WifiControl::apP2pNetlinkEvent(param_1,uVar3,(QString *)&local_24);
      QString::~QString((QString *)&local_20);
      QString::~QString((QString *)&local_24);
      break;
    case 7:
      WifiControl::sigWifiStateChanged(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      break;
    case 8:
      WifiControl::sigWifiApStaStateChanged(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      break;
    case 9:
      WifiControl::slots_refresh_scan(param_1);
      break;
    case 10:
      WifiControl::slotsGetWifiState(param_1);
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == WifiControl::wifiApAttrChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == WifiControl::wifiTypeEnabled) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == WifiControl::sigGetWifiMacAddr) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar2 == WifiControl::staUpateNetworks) && (puVar2[1] == 0)) {
      *puVar1 = 3;
    }
    if (((code *)*puVar2 == WifiControl::staScanComplete) && (puVar2[1] == 0)) {
      *puVar1 = 4;
    }
    if (((code *)*puVar2 == WifiControl::staConnComplete) && (puVar2[1] == 0)) {
      *puVar1 = 5;
    }
    if (((code *)*puVar2 == WifiControl::apP2pNetlinkEvent) && (puVar2[1] == 0)) {
      *puVar1 = 6;
    }
    if (((code *)*puVar2 == WifiControl::sigWifiStateChanged) && (puVar2[1] == 0)) {
      *puVar1 = 7;
    }
    if (((code *)*puVar2 == WifiControl::sigWifiApStaStateChanged) && (puVar2[1] == 0)) {
      *puVar1 = 8;
    }
  }
  return;
}
