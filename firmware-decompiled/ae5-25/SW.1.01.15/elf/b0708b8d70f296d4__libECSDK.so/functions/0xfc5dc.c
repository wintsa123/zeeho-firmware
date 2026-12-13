// 功能：PXC：发送 CompassBearing。
// 名称：sendCompassBearing
// 地址：0xfc5dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendCompassBearing(float, float, float) */

undefined4 CarbitECSDK::PXC::sendCompassBearing(float param_1,float param_2,float param_3)

{
  undefined4 *in_r0;
  PXCService *this;
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  int aiStack_70 [4];
  Value aVStack_60 [24];
  undefined1 *puStack_48;
  uint uStack_44;
  undefined1 auStack_40 [20];

  this = (PXCService *)*in_r0;
  if (this == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendCompassBearing: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_60,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_60,"bearing");
  Json::Value::Value((Value *)&puStack_48,(double)param_1);
  Json::Value::operator=(pVVar2,(Value *)&puStack_48);
  Json::Value::~Value((Value *)&puStack_48);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_60,"pitch");
  Json::Value::Value((Value *)&puStack_48,(double)param_2);
  Json::Value::operator=(pVVar2,(Value *)&puStack_48);
  Json::Value::~Value((Value *)&puStack_48);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_60,"roll");
  Json::Value::Value((Value *)&puStack_48,(double)param_3);
  Json::Value::operator=(pVVar2,(Value *)&puStack_48);
  Json::Value::~Value((Value *)&puStack_48);
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_48);
  iVar1 = PXCService::sendCMD(this,0x10090,puStack_48,uStack_44);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this,(CmdBase *)aiStack_70,(ABuffer *)(this + 0x28));
    if ((iVar1 == 0) && (uVar4 = 0, aiStack_70[0] == 0x10091)) goto LAB_000fe8cc;
    if (*(code **)(*(int *)this + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendCompassBearing: recv rlyCmd failed",pcVar3);
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendCompassBearing: sendCMD failed, {cmdType: 0x%X, size: %d}",pcVar3,
          0x10090,uStack_44);
  }
  uVar4 = 0xfffffffd;
LAB_000fe8cc:
  if (puStack_48 != auStack_40) {
    operator_delete(puStack_48);
  }
  Json::Value::~Value(aVStack_60);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
