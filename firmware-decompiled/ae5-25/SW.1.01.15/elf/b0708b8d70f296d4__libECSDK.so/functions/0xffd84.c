// 功能：C2PService：发送 TirePressure。
// 名称：sendTirePressure
// 地址：0xffd84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendTirePressure(float const*, int) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendTirePressure(C2PService *this,float *param_1,int param_2)

{
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  float fVar5;
  int local_80 [4];
  Value aVStack_70 [24];
  Value aVStack_58 [24];
  undefined1 *local_40;
  uint local_3c;
  undefined1 auStack_38 [20];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_70,0);
  Json::Value::Value(aVStack_58,0);
  if (0 < param_2) {
    iVar1 = 0;
    do {
      fVar5 = *param_1;
      param_1 = param_1 + 1;
      Json::Value::Value((Value *)&local_40,(double)fVar5);
      Json::Value::append(aVStack_58,(Value *)&local_40);
      iVar1 = iVar1 + 1;
      Json::Value::~Value((Value *)&local_40);
    } while (param_2 != iVar1);
  }
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"tirePressure");
  Json::Value::Value((Value *)&local_40,aVStack_58);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_40);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10260,local_40,local_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_80,(ABuffer *)(this + 0x28));
    if ((iVar1 == 0) && (uVar4 = 0, local_80[0] == 0x10261)) goto LAB_000ffe64;
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendTirePressure: recv rlyCmd failed",pcVar3);
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendTirePressure: sendCMD failed, {cmdType: 0x%X, size: %d}",pcVar3,
          0x10260,local_3c);
  }
  uVar4 = 0xfffffffd;
LAB_000ffe64:
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  Json::Value::~Value(aVStack_58);
  Json::Value::~Value(aVStack_70);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
