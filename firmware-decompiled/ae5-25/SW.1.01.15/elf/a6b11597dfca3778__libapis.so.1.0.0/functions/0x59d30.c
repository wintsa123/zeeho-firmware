// 功能：功能未能确认；可见对 OTAControl::regDevSuccess、OTAControl::regDevFailed 的调用。
// 名称：FUN_00059d30
// 地址：0x59d30
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00059d30(OTAControl *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  string asStack_28 [24];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == OTAControl::regDevSuccess) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == OTAControl::regDevFailed) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == OTAControl::downloadFailed) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == OTAControl::reportDownloadState) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
    if (((code *)*puVar3 == OTAControl::reportVersion) && (puVar3[1] == 0)) {
      *puVar2 = 4;
    }
    if (((code *)*puVar3 == OTAControl::reportDownloadProgress) && (puVar3[1] == 0)) {
      *puVar2 = 5;
    }
    if (((code *)*puVar3 == OTAControl::checkingUpdate) && (puVar3[1] == 0)) {
      *puVar2 = 6;
    }
    if (((code *)*puVar3 == OTAControl::updateInfo) && (puVar3[1] == 0)) {
      *puVar2 = 7;
    }
    if (((code *)*puVar3 == OTAControl::updateVersion) && (puVar3[1] == 0)) {
      *puVar2 = 8;
    }
    if (((code *)*puVar3 == OTAControl::noRegister) && (puVar3[1] == 0)) {
      *puVar2 = 9;
    }
    if (((code *)*puVar3 == OTAControl::noRegisterDevice) && (puVar3[1] == 0)) {
      *puVar2 = 10;
    }
    if (((code *)*puVar3 == OTAControl::ota_startUnZIP) && (puVar3[1] == 0)) {
      *puVar2 = 0xb;
    }
    if (((code *)*puVar3 == OTAControl::ota_errorUnZIP) && (puVar3[1] == 0)) {
      *puVar2 = 0xc;
    }
    if (((code *)*puVar3 == OTAControl::ota_finishedUnZIP) && (puVar3[1] == 0)) {
      *puVar2 = 0xd;
    }
    if ((code *)*puVar3 != OTAControl::start_upgrade) {
      return;
    }
    if (puVar3[1] == 0) {
      *puVar2 = 0xe;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    OTAControl::regDevSuccess(param_1);
    break;
  case 1:
    OTAControl::regDevFailed(param_1);
    break;
  case 2:
    OTAControl::downloadFailed(param_1);
    break;
  case 3:
    OTAControl::reportDownloadState(param_1,*(int *)param_4[1]);
    break;
  case 4:
    OTAControl::reportVersion(param_1,*(char **)param_4[1]);
    break;
  case 5:
    OTAControl::reportDownloadProgress(param_1,*(int *)param_4[1]);
    break;
  case 6:
    OTAControl::checkingUpdate(param_1);
    break;
  case 7:
    std::__cxx11::string::string(asStack_28,(string *)param_4[1]);
    OTAControl::updateInfo(param_1,asStack_28);
    goto LAB_00059df6;
  case 8:
    std::__cxx11::string::string(asStack_28,(string *)param_4[1]);
    OTAControl::updateVersion(param_1,asStack_28);
    goto LAB_00059df6;
  case 9:
    uVar1 = *(undefined1 *)param_4[1];
    std::__cxx11::string::string(asStack_28,(string *)param_4[2]);
    OTAControl::noRegister(param_1,uVar1,asStack_28);
    goto LAB_00059df6;
  case 10:
    uVar1 = *(undefined1 *)param_4[1];
    std::__cxx11::string::string(asStack_28,(string *)param_4[2]);
    OTAControl::noRegisterDevice(param_1,uVar1,asStack_28);
LAB_00059df6:
    std::__cxx11::string::_M_dispose();
    break;
  case 0xb:
    OTAControl::ota_startUnZIP(param_1);
    break;
  case 0xc:
    OTAControl::ota_errorUnZIP(param_1);
    break;
  case 0xd:
    OTAControl::ota_finishedUnZIP(param_1);
    break;
  case 0xe:
    OTAControl::start_upgrade(param_1);
    break;
  case 0xf:
    OTAControl::reconnect_mqtt_timeout();
  }
  return;
}
