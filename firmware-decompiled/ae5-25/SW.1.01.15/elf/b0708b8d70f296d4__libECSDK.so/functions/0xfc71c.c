// 功能：PXC：发送 EnvironmentStatus。
// 名称：sendEnvironmentStatus
// 地址：0xfc71c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendEnvironmentStatus(float, float, int) */

undefined4 CarbitECSDK::PXC::sendEnvironmentStatus(float param_1,float param_2,int param_3)

{
  PXCService *this;
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  int in_r1;
  undefined4 uVar4;
  int aiStack_68 [4];
  Value aVStack_58 [24];
  undefined1 *puStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [16];

  this = *(PXCService **)param_3;
  if (this == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendEnvironmentStatus: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_58,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"temperature");
  Json::Value::Value((Value *)&puStack_40,(double)param_1);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"pressure");
  Json::Value::Value((Value *)&puStack_40,(double)param_2);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"rain");
  Json::Value::Value((Value *)&puStack_40,in_r1);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_40);
  iVar1 = PXCService::sendCMD(this,0x10210,puStack_40,uStack_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this,(CmdBase *)aiStack_68,(ABuffer *)(this + 0x28));
    if ((iVar1 == 0) && (uVar4 = 0, aiStack_68[0] == 0x10211)) goto LAB_000ff5d8;
    if (*(code **)(*(int *)this + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendEnvironmentStatus: recv rlyCmd failed",pcVar3);
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendEnvironmentStatus: sendCMD failed, {cmdType: 0x%X, size: %d}",pcVar3,
          0x10210,uStack_3c);
  }
  uVar4 = 0xfffffffd;
LAB_000ff5d8:
  if (puStack_40 != auStack_38) {
    operator_delete(puStack_40);
  }
  Json::Value::~Value(aVStack_58);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
