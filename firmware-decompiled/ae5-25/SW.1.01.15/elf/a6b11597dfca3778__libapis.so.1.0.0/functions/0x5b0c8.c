// 功能：由 WifiControl::qt_metacall（0x5b2d4）转入，按元方法编号分派调用，支持按信号指针反查编号。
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
    // 分派至 wifiApAttrChanged。
    case 0:
      WifiControl::wifiApAttrChanged(param_1);
      break;
    // 从参数表取出多项参数传给 wifiTypeEnabled。
    case 1:
      WifiControl::wifiTypeEnabled(param_1,param_4[1],*(undefined4 *)param_4[2]);
      break;
    // 从参数表取出多项参数传给 sigGetWifiMacAddr。
    case 2:
      WifiControl::sigGetWifiMacAddr(param_1,param_4[1],*(undefined4 *)param_4[2]);
      break;
    // 从参数表取出多项参数传给 staUpateNetworks。
    case 3:
      uVar3 = param_4[1];
      QList<WifiControl::WifiStaInfo>::QList
                ((QList<WifiControl::WifiStaInfo> *)&local_24,(QList *)param_4[2]);
      WifiControl::staUpateNetworks(param_1,uVar3,(QList<WifiControl::WifiStaInfo> *)&local_24);
      QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)&local_24);
      break;
    // 从参数表取值并调用 staScanComplete。
    case 4:
      WifiControl::staScanComplete((string *)param_1,SUB41(param_4[1],0));
      break;
    // 从参数表取出多项参数传给 staConnComplete。
    case 5:
      WifiControl::staConnComplete
                (param_1,(string *)param_4[1],(string *)param_4[2],*(bool *)param_4[3]);
      break;
    // 从参数表取出多项参数传给 apP2pNetlinkEvent。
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
    // 从参数表取出多项参数传给 sigWifiStateChanged。
    case 7:
      WifiControl::sigWifiStateChanged(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      break;
    // 从参数表取出多项参数传给 sigWifiApStaStateChanged。
    case 8:
      WifiControl::sigWifiApStaStateChanged(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      break;
    // 调用槽 slots_refresh_scan。
    case 9:
      WifiControl::slots_refresh_scan(param_1);
      break;
    // 分派至 slotsGetWifiState。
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
