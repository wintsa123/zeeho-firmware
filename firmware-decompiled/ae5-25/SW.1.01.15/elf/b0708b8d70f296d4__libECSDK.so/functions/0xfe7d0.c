// 功能：C2PService：发送 CompassBearing。
// 名称：sendCompassBearing
// 地址：0xfe7d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendCompassBearing(float, float, float) */

undefined4 CarbitECSDK::C2PService::sendCompassBearing(float param_1,float param_2,float param_3)

{
  PXCService *in_r0;
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_70 [4];
  Value aVStack_60 [24];
  undefined1 *local_48;
  uint local_44;
  undefined1 auStack_40 [20];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(in_r0 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_60,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_60,"bearing");
  Json::Value::Value((Value *)&local_48,(double)param_1);
  Json::Value::operator=(pVVar2,(Value *)&local_48);
  Json::Value::~Value((Value *)&local_48);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_60,"pitch");
  Json::Value::Value((Value *)&local_48,(double)param_2);
  Json::Value::operator=(pVVar2,(Value *)&local_48);
  Json::Value::~Value((Value *)&local_48);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_60,"roll");
  Json::Value::Value((Value *)&local_48,(double)param_3);
  Json::Value::operator=(pVVar2,(Value *)&local_48);
  Json::Value::~Value((Value *)&local_48);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_48);
  iVar1 = PXCService::sendCMD(in_r0,0x10090,local_48,local_44);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(in_r0,(CmdBase *)local_70,(ABuffer *)(in_r0 + 0x28));
    if ((iVar1 == 0) && (uVar4 = 0, local_70[0] == 0x10091)) goto LAB_000fe8cc;
    if (*(code **)(*(int *)in_r0 + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)in_r0 + 0x14))();
    }
    ecLog(1,4,"ERROR","[%s]sendCompassBearing: recv rlyCmd failed",pcVar3);
  }
  else {
    if (*(code **)(*(int *)in_r0 + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)in_r0 + 0x14))();
    }
    ecLog(1,4,"ERROR","[%s]sendCompassBearing: sendCMD failed, {cmdType: 0x%X, size: %d}",pcVar3,
          0x10090,local_44);
  }
  uVar4 = 0xfffffffd;
LAB_000fe8cc:
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  Json::Value::~Value(aVStack_60);
  pthread_mutex_unlock((pthread_mutex_t *)(in_r0 + 0x5c));
  return uVar4;
}
