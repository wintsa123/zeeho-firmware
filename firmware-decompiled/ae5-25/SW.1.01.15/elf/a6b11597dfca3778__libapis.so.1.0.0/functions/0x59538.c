// 功能：由 BT936Control::qt_metacall（0x59a7c）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_00059538
// 地址：0x59538
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00059538(BT936Control *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  string asStack_30 [28];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == BT936Control::ATResponseERR) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseScan) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseName) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseBLEName) && (puVar2[1] == 0)) {
      *puVar1 = 3;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseVersion) && (puVar2[1] == 0)) {
      *puVar1 = 4;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseAddr) && (puVar2[1] == 0)) {
      *puVar1 = 5;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseBLEAddr) && (puVar2[1] == 0)) {
      *puVar1 = 6;
    }
    if (((code *)*puVar2 == BT936Control::ATResponsePairList) && (puVar2[1] == 0)) {
      *puVar1 = 7;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseStatus) && (puVar2[1] == 0)) {
      *puVar1 = 8;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseProfile) && (puVar2[1] == 0)) {
      *puVar1 = 9;
    }
    if (((code *)*puVar2 == BT936Control::ATResponsePIN) && (puVar2[1] == 0)) {
      *puVar1 = 10;
    }
    if (((code *)*puVar2 == BT936Control::ATResponsePairMode) && (puVar2[1] == 0)) {
      *puVar1 = 0xb;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseDiscoverMode) && (puVar2[1] == 0)) {
      *puVar1 = 0xc;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseConnMode) && (puVar2[1] == 0)) {
      *puVar1 = 0xd;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseHFPStatus) && (puVar2[1] == 0)) {
      *puVar1 = 0xe;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseA2DPStatus) && (puVar2[1] == 0)) {
      *puVar1 = 0xf;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseAVRCPStatus) && (puVar2[1] == 0)) {
      *puVar1 = 0x10;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseDeviceAddrName) && (puVar2[1] == 0)) {
      *puVar1 = 0x11;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseMusicStatus) && (puVar2[1] == 0)) {
      *puVar1 = 0x12;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseConnectionStatus) && (puVar2[1] == 0)) {
      *puVar1 = 0x13;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseEnableStatus) && (puVar2[1] == 0)) {
      *puVar1 = 0x14;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseAutoConnectStatus) && (puVar2[1] == 0)) {
      *puVar1 = 0x15;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseCallingStatus) && (puVar2[1] == 0)) {
      *puVar1 = 0x16;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseBatteryStatus) && (puVar2[1] == 0)) {
      *puVar1 = 0x17;
    }
    if (((code *)*puVar2 == BT936Control::ATResponsePairListCount) && (puVar2[1] == 0)) {
      *puVar1 = 0x18;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseA2dpStreamStatus) && (puVar2[1] == 0)) {
      *puVar1 = 0x19;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseOTAMode) && (puVar2[1] == 0)) {
      *puVar1 = 0x1a;
    }
    if (((code *)*puVar2 == BT936Control::ATResponsePrimaryDevice) && (puVar2[1] == 0)) {
      *puVar1 = 0x1b;
    }
    if (((code *)*puVar2 == BT936Control::ATResponseATEMode) && (puVar2[1] == 0)) {
      *puVar1 = 0x1c;
    }
    if ((code *)*puVar2 != BT936Control::ATResponseSetVolume) {
      return;
    }
    if (puVar2[1] == 0) {
      *puVar1 = 0x1d;
      return;
    }
    return;
  }
  switch(param_3) {
  // 分派至 ATResponseERR。
  case 0:
    BT936Control::ATResponseERR(param_1);
    break;
  // 从参数表取值并调用 ATResponseScan。
  case 1:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Control::ATResponseScan(param_1,asStack_30);
    goto LAB_0005975e;
  // 从参数表取值并调用 ATResponseName。
  case 2:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Control::ATResponseName(param_1,asStack_30);
    goto LAB_0005975e;
  // 从参数表取值并调用 ATResponseBLEName。
  case 3:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Control::ATResponseBLEName(param_1,asStack_30);
    goto LAB_0005975e;
  // 从参数表取值并调用 ATResponseVersion。
  case 4:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Control::ATResponseVersion(param_1,asStack_30);
    goto LAB_0005975e;
  // 从参数表取值并调用 ATResponseAddr。
  case 5:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Control::ATResponseAddr(param_1,asStack_30);
    goto LAB_0005975e;
  // 从参数表取值并调用 ATResponseBLEAddr。
  case 6:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Control::ATResponseBLEAddr(param_1,asStack_30);
    goto LAB_0005975e;
  // 从参数表取值并调用 ATResponsePairList。
  case 7:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Control::ATResponsePairList(param_1,asStack_30);
    goto LAB_0005975e;
  // 从参数表取值并调用 ATResponseStatus。
  case 8:
    BT936Control::ATResponseStatus(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 ATResponseProfile。
  case 9:
    BT936Control::ATResponseProfile(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 ATResponsePIN。
  case 10:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Control::ATResponsePIN(param_1,asStack_30);
    goto LAB_0005975e;
  // 从参数表取值并调用 ATResponsePairMode。
  case 0xb:
    BT936Control::ATResponsePairMode(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 ATResponseDiscoverMode。
  case 0xc:
    BT936Control::ATResponseDiscoverMode(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 ATResponseConnMode。
  case 0xd:
    BT936Control::ATResponseConnMode(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 ATResponseHFPStatus。
  case 0xe:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Control::ATResponseHFPStatus(param_1,asStack_30);
    goto LAB_0005975e;
  // 从参数表取值并调用 ATResponseA2DPStatus。
  case 0xf:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Control::ATResponseA2DPStatus(param_1,asStack_30);
    goto LAB_0005975e;
  // 从参数表取值并调用 ATResponseAVRCPStatus。
  case 0x10:
    BT936Control::ATResponseAVRCPStatus(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 ATResponseDeviceAddrName。
  case 0x11:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Control::ATResponseDeviceAddrName(param_1,asStack_30);
    goto LAB_0005975e;
  // 从参数表取值并调用 ATResponseMusicStatus。
  case 0x12:
    BT936Control::ATResponseMusicStatus(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取出多项参数传给 ATResponseConnectionStatus。
  case 0x13:
    uVar3 = *(undefined4 *)param_4[1];
    std::__cxx11::string::string(asStack_30,(string *)param_4[2]);
    BT936Control::ATResponseConnectionStatus(param_1,uVar3,asStack_30);
    goto LAB_0005975e;
  // 从参数表取值并调用 ATResponseEnableStatus。
  case 0x14:
    BT936Control::ATResponseEnableStatus(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 ATResponseAutoConnectStatus。
  case 0x15:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Control::ATResponseAutoConnectStatus(param_1,asStack_30);
    goto LAB_0005975e;
  // 从参数表取值并调用 ATResponseCallingStatus。
  case 0x16:
    BT936Control::ATResponseCallingStatus(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 ATResponseBatteryStatus。
  case 0x17:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Control::ATResponseBatteryStatus(param_1,asStack_30);
    goto LAB_0005975e;
  // 从参数表取值并调用 ATResponsePairListCount。
  case 0x18:
    BT936Control::ATResponsePairListCount(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 ATResponseA2dpStreamStatus。
  case 0x19:
    BT936Control::ATResponseA2dpStreamStatus(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 ATResponseOTAMode。
  case 0x1a:
    BT936Control::ATResponseOTAMode(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取出多项参数传给 ATResponsePrimaryDevice。
  case 0x1b:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Control::ATResponsePrimaryDevice(param_1,asStack_30,*(undefined4 *)param_4[2]);
LAB_0005975e:
    std::__cxx11::string::_M_dispose();
    break;
  // 从参数表取值并调用 ATResponseATEMode。
  case 0x1c:
    BT936Control::ATResponseATEMode(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 ATResponseSetVolume。
  case 0x1d:
    BT936Control::ATResponseSetVolume(param_1,*(int *)param_4[1]);
  }
  return;
}
