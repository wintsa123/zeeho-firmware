// 功能：PXC：发送 ConnectedBTAddress。
// 名称：sendConnectedBTAddress
// 地址：0xfcab4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendConnectedBTAddress(char const*, char const*, char const*, char const*) */

undefined4 __thiscall
CarbitECSDK::PXC::sendConnectedBTAddress
          (PXC *this,char *param_1,char *param_2,char *param_3,char *param_4)

{
  PXCService *this_00;
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  int aiStack_68 [4];
  Value aVStack_58 [24];
  undefined1 *puStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [20];

  this_00 = *(PXCService **)this;
  if (this_00 == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]setBlueToothAddress: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_58,0);
  if (param_1 == (char *)0x0 && param_2 == (char *)0x0) {
    if (param_3 == (char *)0x0 && param_4 == (char *)0x0) {
      ecLog(1,4,"ERROR","[C2PService]setBlueToothAddress: carBtMac and phoneBtMac were both null");
      uVar4 = 0xfffffffd;
      goto LAB_001016a6;
    }
  }
  else {
    if (param_1 != (char *)0x0) {
      pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"carBtName");
      Json::Value::Value((Value *)&puStack_40,param_1);
      Json::Value::operator=(pVVar2,(Value *)&puStack_40);
      Json::Value::~Value((Value *)&puStack_40);
    }
    if (param_2 != (char *)0x0) {
      pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"carBtMac");
      Json::Value::Value((Value *)&puStack_40,param_2);
      Json::Value::operator=(pVVar2,(Value *)&puStack_40);
      Json::Value::~Value((Value *)&puStack_40);
    }
  }
  if (param_3 != (char *)0x0) {
    pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"phoneBtName");
    Json::Value::Value((Value *)&puStack_40,param_3);
    Json::Value::operator=(pVVar2,(Value *)&puStack_40);
    Json::Value::~Value((Value *)&puStack_40);
  }
  if (param_4 != (char *)0x0) {
    pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"phoneBtMac");
    Json::Value::Value((Value *)&puStack_40,param_4);
    Json::Value::operator=(pVVar2,(Value *)&puStack_40);
    Json::Value::~Value((Value *)&puStack_40);
  }
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_40);
  iVar1 = PXCService::sendCMD(this_00,0x10390,puStack_40,uStack_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_68,(ABuffer *)(this_00 + 0x28));
    if ((iVar1 != 0) || (uVar4 = 0, aiStack_68[0] != 0x10391)) {
      if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
      }
      ecLog(1,4,"ERROR","[%s]sendBtnEvent: recv rlyCmd failed",pcVar3);
      goto LAB_00101696;
    }
  }
  else {
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]setBlueToothAddress: sendCMD failed, %s",pcVar3,puStack_40);
LAB_00101696:
    uVar4 = 0xfffffffd;
  }
  if (puStack_40 != auStack_38) {
    operator_delete(puStack_40);
  }
LAB_001016a6:
  Json::Value::~Value(aVStack_58);
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar4;
}
