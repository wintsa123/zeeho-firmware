// 功能：C2PService：发送 BtnEvent。
// 名称：sendBtnEvent
// 地址：0x1010b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendBtnEvent(int, CarbitECSDK::ECBtnEventType, int) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendBtnEvent(C2PService *this,int param_1,int param_3,int param_4)

{
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_68 [4];
  Value aVStack_58 [24];
  undefined1 *local_40;
  uint local_3c;
  undefined1 auStack_38 [20];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_58,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"code");
  Json::Value::Value((Value *)&local_40,param_1);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"type");
  Json::Value::Value((Value *)&local_40,param_3);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"channel");
  Json::Value::Value((Value *)&local_40,param_4);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_40);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10350,local_40,local_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_68,(ABuffer *)(this + 0x28));
    if ((iVar1 == 0) && (uVar4 = 0, local_68[0] == 0x10351)) goto LAB_0010119a;
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendBtnEvent: recv rlyCmd failed",pcVar3);
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendBtnEvent: send btnEvent, {key: %d, type: %d} failed",pcVar3,param_1,
          param_3);
  }
  uVar4 = 0xfffffffd;
LAB_0010119a:
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  Json::Value::~Value(aVStack_58);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
