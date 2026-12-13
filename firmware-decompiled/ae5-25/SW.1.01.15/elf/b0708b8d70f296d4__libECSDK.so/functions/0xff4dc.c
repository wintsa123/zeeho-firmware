// 功能：C2PService：发送 EnvironmentStatus。
// 名称：sendEnvironmentStatus
// 地址：0xff4dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendEnvironmentStatus(float, float, int) */

undefined4 CarbitECSDK::C2PService::sendEnvironmentStatus(float param_1,float param_2,int param_3)

{
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  int in_r1;
  undefined4 uVar4;
  int local_68 [4];
  Value aVStack_58 [24];
  undefined1 *local_40;
  uint local_3c;
  undefined1 auStack_38 [16];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_58,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"temperature");
  Json::Value::Value((Value *)&local_40,(double)param_1);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"pressure");
  Json::Value::Value((Value *)&local_40,(double)param_2);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"rain");
  Json::Value::Value((Value *)&local_40,in_r1);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_40);
  iVar1 = PXCService::sendCMD((PXCService *)param_3,0x10210,local_40,local_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)param_3,(CmdBase *)local_68,
                                (ABuffer *)(param_3 + 0x28));
    if ((iVar1 == 0) && (uVar4 = 0, local_68[0] == 0x10211)) goto LAB_000ff5d8;
    if (*(code **)(*(int *)param_3 + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)param_3 + 0x14))(param_3);
    }
    ecLog(1,4,"ERROR","[%s]sendEnvironmentStatus: recv rlyCmd failed",pcVar3);
  }
  else {
    if (*(code **)(*(int *)param_3 + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)param_3 + 0x14))(param_3);
    }
    ecLog(1,4,"ERROR","[%s]sendEnvironmentStatus: sendCMD failed, {cmdType: 0x%X, size: %d}",pcVar3,
          0x10210,local_3c);
  }
  uVar4 = 0xfffffffd;
LAB_000ff5d8:
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  Json::Value::~Value(aVStack_58);
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x5c));
  return uVar4;
}
