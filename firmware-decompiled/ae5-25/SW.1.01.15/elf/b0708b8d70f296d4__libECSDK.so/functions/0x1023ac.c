// 功能：C2PService：发送 CarStatus。
// 名称：sendCarStatus
// 地址：0x1023ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendCarStatus(CarbitECSDK::ECCarStatusType,
   CarbitECSDK::ECCarStatusValue) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendCarStatus(C2PService *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_60 [4];
  Value aVStack_50 [24];
  undefined1 *local_38;
  uint local_34;
  undefined1 auStack_30 [16];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_50,0);
  switch(param_3) {
  case 0:
    iVar1 = 0;
    break;
  case 1:
    iVar1 = 1;
    break;
  case 2:
    iVar1 = 0x1010;
    break;
  case 3:
    iVar1 = 0x1011;
    break;
  case 4:
    iVar1 = 0x1020;
    break;
  case 5:
    iVar1 = 0x1021;
    break;
  case 6:
    iVar1 = 0x1022;
    break;
  case 7:
    iVar1 = 0x1023;
    break;
  case 8:
    iVar1 = 0x1030;
    break;
  case 9:
    iVar1 = 0x1031;
    break;
  case 10:
    iVar1 = 0x1032;
    break;
  case 0xb:
    iVar1 = 0x1033;
    break;
  case 0xc:
    iVar1 = 0x1034;
    break;
  case 0xd:
    iVar1 = 0x1035;
    break;
  case 0xe:
    iVar1 = 0x1040;
    break;
  case 0xf:
    iVar1 = 0x1041;
    break;
  case 0x10:
    iVar1 = 0x1050;
    break;
  case 0x11:
    iVar1 = 0x1051;
    break;
  default:
    goto switchD_001023ea_default;
  }
  switch(param_2) {
  case 1:
    pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"reversing");
    Json::Value::Value((Value *)&local_38,iVar1);
    Json::Value::operator=(pVVar2,(Value *)&local_38);
    break;
  case 2:
    pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"bluetooth");
    Json::Value::Value((Value *)&local_38,iVar1);
    Json::Value::operator=(pVVar2,(Value *)&local_38);
    break;
  case 3:
    pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"drivingMode");
    Json::Value::Value((Value *)&local_38,iVar1);
    Json::Value::operator=(pVVar2,(Value *)&local_38);
    break;
  case 4:
    pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"audioFocusChange");
    Json::Value::Value((Value *)&local_38,iVar1);
    Json::Value::operator=(pVVar2,(Value *)&local_38);
    break;
  case 5:
    pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"isAutoStartEasyconn");
    Json::Value::Value((Value *)&local_38,iVar1 != 0);
    Json::Value::operator=(pVVar2,(Value *)&local_38);
    break;
  case 6:
    pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"micStatus");
    Json::Value::Value((Value *)&local_38,iVar1);
    Json::Value::operator=(pVVar2,(Value *)&local_38);
    break;
  case 7:
    pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"runStatus");
    Json::Value::Value((Value *)&local_38,iVar1);
    Json::Value::operator=(pVVar2,(Value *)&local_38);
    break;
  default:
switchD_001023ea_default:
    uVar4 = 0xfffffffe;
    goto LAB_001024a6;
  }
  Json::Value::~Value((Value *)&local_38);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_38);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10460,local_38,local_34);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_60,(ABuffer *)(this + 0x28));
    if ((iVar1 != 0) || (uVar4 = 0, local_60[0] != 0x10461)) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendCarStatus: recv rlyCmd failed",pcVar3);
      goto LAB_00102496;
    }
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendCarStatus: sendCMD failed, %s",pcVar3,local_38);
LAB_00102496:
    uVar4 = 0xfffffffd;
  }
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
LAB_001024a6:
  Json::Value::~Value(aVStack_50);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
