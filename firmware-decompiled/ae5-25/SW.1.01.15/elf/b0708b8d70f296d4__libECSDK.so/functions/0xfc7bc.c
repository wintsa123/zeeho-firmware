// 功能：PXC：发送 LightStatus。
// 名称：sendLightStatus
// 地址：0xfc7bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendLightStatus(CarbitECSDK::ECHeadLightStatus,
   CarbitECSDK::ECTurnIndicatorStatus, bool) */

undefined4 __thiscall
CarbitECSDK::PXC::sendLightStatus(PXC *this,int param_2,int param_3,bool param_4)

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
    ecLog(1,4,"ERROR","[PXC]sendLightStatus: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_58,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"headlight");
  Json::Value::Value((Value *)&puStack_40,param_2);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"indicator");
  Json::Value::Value((Value *)&puStack_40,param_3);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"hazardLightOn");
  Json::Value::Value((Value *)&puStack_40,param_4);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_40);
  iVar1 = PXCService::sendCMD(this_00,0x10250,puStack_40,uStack_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_68,(ABuffer *)(this_00 + 0x28));
    if ((iVar1 == 0) && (uVar4 = 0, aiStack_68[0] == 0x10251)) goto LAB_000ffcaa;
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendLightStatus: recv rlyCmd failed",pcVar3);
  }
  else {
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendLightStatus: sendCMD failed, {cmdType: 0x%X, size: %d}",pcVar3,
          0x10250,uStack_3c);
  }
  uVar4 = 0xfffffffd;
LAB_000ffcaa:
  if (puStack_40 != auStack_38) {
    operator_delete(puStack_40);
  }
  Json::Value::~Value(aVStack_58);
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar4;
}
