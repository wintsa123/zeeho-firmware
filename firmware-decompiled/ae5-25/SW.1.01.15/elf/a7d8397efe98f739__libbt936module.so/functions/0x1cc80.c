// 功能：功能未能确认；可见对 qt_metatype_id、BT936Module::bt936CallBackError 的调用。
// 名称：FUN_0001cc80
// 地址：0x1cc80
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

void FUN_0001cc80(BT936Module *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 auStack_148 [276];
  undefined4 local_34;
  string asStack_30 [28];

  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar3 = (undefined4 *)*param_4;
      if ((param_3 == 5) && (*(int *)param_4[1] == 0)) {
        uVar1 = QMetaTypeId<std::vector<_Pair_List,std::allocator<_Pair_List>>>::qt_metatype_id();
        *puVar3 = uVar1;
        return;
      }
      *puVar3 = 0xffffffff;
      return;
    }
    if (param_2 != 10) {
      return;
    }
    puVar3 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == BT936Module::bt936CallBackError) && (puVar2[1] == 0)) {
      *puVar3 = 0;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackScan) && (puVar2[1] == 0)) {
      *puVar3 = 1;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackName) && (puVar2[1] == 0)) {
      *puVar3 = 2;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackVersion) && (puVar2[1] == 0)) {
      *puVar3 = 3;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackAddr) && (puVar2[1] == 0)) {
      *puVar3 = 4;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackPairList) && (puVar2[1] == 0)) {
      *puVar3 = 5;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackPIN) && (puVar2[1] == 0)) {
      *puVar3 = 6;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackDiscoverMode) && (puVar2[1] == 0)) {
      *puVar3 = 7;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackConnMode) && (puVar2[1] == 0)) {
      *puVar3 = 8;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackHFPStatus) && (puVar2[1] == 0)) {
      *puVar3 = 9;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackA2DPStatus) && (puVar2[1] == 0)) {
      *puVar3 = 10;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackDeviceAddrName) && (puVar2[1] == 0)) {
      *puVar3 = 0xb;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackMusicStatus) && (puVar2[1] == 0)) {
      *puVar3 = 0xc;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackConnectionStatus) && (puVar2[1] == 0)) {
      *puVar3 = 0xd;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackEnableStatus) && (puVar2[1] == 0)) {
      *puVar3 = 0xe;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackAutoConnectStatus) && (puVar2[1] == 0)) {
      *puVar3 = 0xf;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackDFUProgress) && (puVar2[1] == 0)) {
      *puVar3 = 0x10;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackCallingStatus) && (puVar2[1] == 0)) {
      *puVar3 = 0x11;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackBatteryStatus) && (puVar2[1] == 0)) {
      *puVar3 = 0x12;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackPairListCount) && (puVar2[1] == 0)) {
      *puVar3 = 0x13;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackA2dpStreamStatus) && (puVar2[1] == 0)) {
      *puVar3 = 0x14;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackOTAMode) && (puVar2[1] == 0)) {
      *puVar3 = 0x15;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackPrimaryDevice) && (puVar2[1] == 0)) {
      *puVar3 = 0x16;
    }
    if (((code *)*puVar2 == BT936Module::bt936CallBackATEMode) && (puVar2[1] == 0)) {
      *puVar3 = 0x17;
    }
    if ((code *)*puVar2 != BT936Module::bt936CallBackSetVolume) {
      return;
    }
    if (puVar2[1] == 0) {
      *puVar3 = 0x18;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    BT936Module::bt936CallBackError(param_1);
    break;
  case 1:
    puVar3 = (undefined4 *)param_4[1];
    local_34 = *(undefined4 *)param_4[2];
    memcpy(auStack_148,puVar3 + 3,0x114);
    BT936Module::bt936CallBackScan(param_1,*puVar3,puVar3[1],puVar3[2]);
    break;
  case 2:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Module::bt936CallBackName(param_1,asStack_30);
    goto LAB_0001d060;
  case 3:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Module::bt936CallBackVersion(param_1,asStack_30);
    goto LAB_0001d060;
  case 4:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Module::bt936CallBackAddr(param_1,asStack_30);
    goto LAB_0001d060;
  case 5:
    std::vector<_Pair_List,std::allocator<_Pair_List>>::vector
              ((vector<_Pair_List,std::allocator<_Pair_List>> *)asStack_30,(vector *)param_4[1]);
    BT936Module::bt936CallBackPairList
              (param_1,(vector<_Pair_List,std::allocator<_Pair_List>> *)asStack_30);
    std::_Vector_base<_Pair_List,std::allocator<_Pair_List>>::~_Vector_base
              ((_Vector_base<_Pair_List,std::allocator<_Pair_List>> *)asStack_30);
    break;
  case 6:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Module::bt936CallBackPIN(param_1,asStack_30);
    goto LAB_0001d060;
  case 7:
    BT936Module::bt936CallBackDiscoverMode(param_1,*(int *)param_4[1]);
    break;
  case 8:
    BT936Module::bt936CallBackConnMode(param_1,*(int *)param_4[1]);
    break;
  case 9:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Module::bt936CallBackHFPStatus(param_1,asStack_30);
    goto LAB_0001d060;
  case 10:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Module::bt936CallBackA2DPStatus(param_1,asStack_30);
    goto LAB_0001d060;
  case 0xb:
    puVar3 = (undefined4 *)param_4[1];
    memcpy(auStack_148,puVar3 + 3,0x10c);
    BT936Module::bt936CallBackDeviceAddrName(param_1,*puVar3,puVar3[1],puVar3[2]);
    break;
  case 0xc:
    BT936Module::bt936CallBackMusicStatus(param_1,*(int *)param_4[1]);
    break;
  case 0xd:
    uVar1 = *(undefined4 *)param_4[1];
    std::__cxx11::string::string(asStack_30,(string *)param_4[2]);
    BT936Module::bt936CallBackConnectionStatus(param_1,uVar1,asStack_30);
    goto LAB_0001d060;
  case 0xe:
    BT936Module::bt936CallBackEnableStatus(param_1,*(int *)param_4[1]);
    break;
  case 0xf:
    BT936Module::bt936CallBackAutoConnectStatus(param_1,*(int *)param_4[1]);
    break;
  case 0x10:
    BT936Module::bt936CallBackDFUProgress(param_1,*(int *)param_4[1]);
    break;
  case 0x11:
    BT936Module::bt936CallBackCallingStatus(param_1,*(int *)param_4[1]);
    break;
  case 0x12:
    uVar1 = *(undefined4 *)param_4[1];
    std::__cxx11::string::string(asStack_30,(string *)param_4[2]);
    BT936Module::bt936CallBackBatteryStatus(param_1,uVar1,asStack_30);
    goto LAB_0001d060;
  case 0x13:
    BT936Module::bt936CallBackPairListCount(param_1,*(int *)param_4[1]);
    break;
  case 0x14:
    BT936Module::bt936CallBackA2dpStreamStatus(param_1,*(int *)param_4[1]);
    break;
  case 0x15:
    BT936Module::bt936CallBackOTAMode(param_1,*(int *)param_4[1]);
    break;
  case 0x16:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Module::bt936CallBackPrimaryDevice(param_1,asStack_30,*(undefined4 *)param_4[2]);
    goto LAB_0001d060;
  case 0x17:
    BT936Module::bt936CallBackATEMode(param_1,*(int *)param_4[1]);
    break;
  case 0x18:
    BT936Module::bt936CallBackSetVolume(param_1,*(int *)param_4[1]);
    break;
  case 0x19:
    BT936Module::responseError(param_1);
    break;
  case 0x1a:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Module::responseScan(param_1,asStack_30);
    goto LAB_0001d060;
  case 0x1b:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Module::responseName(param_1,asStack_30);
    goto LAB_0001d060;
  case 0x1c:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Module::responseVersion(param_1,asStack_30);
    goto LAB_0001d060;
  case 0x1d:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Module::responseAddr(param_1,asStack_30);
    goto LAB_0001d060;
  case 0x1e:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Module::responsePairList(param_1,asStack_30);
    goto LAB_0001d060;
  case 0x1f:
    BT936Module::responseStatus((int)param_1);
    break;
  case 0x20:
    BT936Module::responseProfile((int)param_1);
    break;
  case 0x21:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Module::responsePIN(param_1,asStack_30);
    goto LAB_0001d060;
  case 0x22:
    BT936Module::responsePairMode((int)param_1);
    break;
  case 0x23:
    BT936Module::responseDiscoverMode(param_1,*(int *)param_4[1]);
    break;
  case 0x24:
    BT936Module::responseConnMode(param_1,*(int *)param_4[1]);
    break;
  case 0x25:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Module::responseHFPStatus(param_1,asStack_30);
    goto LAB_0001d060;
  case 0x26:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Module::responseA2DPStatus(param_1,asStack_30);
    goto LAB_0001d060;
  case 0x27:
    BT936Module::responseAVRCPStatus((int)param_1);
    break;
  case 0x28:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Module::responseDeviceAddrName(param_1,asStack_30);
    goto LAB_0001d060;
  case 0x29:
    BT936Module::responseMusicStatus(param_1,*(int *)param_4[1]);
    break;
  case 0x2a:
    uVar1 = *(undefined4 *)param_4[1];
    std::__cxx11::string::string(asStack_30,(string *)param_4[2]);
    BT936Module::responseConnectionStatus(param_1,uVar1,asStack_30);
    goto LAB_0001d060;
  case 0x2b:
    BT936Module::responseEnableStatus(param_1,*(int *)param_4[1]);
    break;
  case 0x2c:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Module::responseAutoConnectStatus(param_1,asStack_30);
    goto LAB_0001d060;
  case 0x2d:
    BT936Module::responseCallingStatus(param_1,*(int *)param_4[1]);
    break;
  case 0x2e:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Module::responseBatteryStatus(param_1,asStack_30);
    goto LAB_0001d060;
  case 0x2f:
    BT936Module::responsePairListCount(param_1,*(int *)param_4[1]);
    break;
  case 0x30:
    BT936Module::responseA2dpStreamStatus(param_1,*(int *)param_4[1]);
    break;
  case 0x31:
    BT936Module::responseOTAMode(param_1,*(int *)param_4[1]);
    break;
  case 0x32:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    BT936Module::responsePrimaryDevice(param_1,asStack_30,*(undefined4 *)param_4[2]);
LAB_0001d060:
    std::__cxx11::string::_M_dispose();
    break;
  case 0x33:
    BT936Module::responseATEMode(param_1,*(int *)param_4[1]);
    break;
  case 0x34:
    BT936Module::responseSetVolume(param_1,*(int *)param_4[1]);
  }
  return;
}
