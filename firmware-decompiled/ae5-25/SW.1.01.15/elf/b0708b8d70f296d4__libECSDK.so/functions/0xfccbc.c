// 功能：PXC：发送 CarBluetoothInfo。
// 名称：sendCarBluetoothInfo
// 地址：0xfccbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendCarBluetoothInfo(char const*, char const*, char const*) */

undefined4 __thiscall
CarbitECSDK::PXC::sendCarBluetoothInfo(PXC *this,char *param_1,char *param_2,char *param_3)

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
    ecLog(1,4,"ERROR","[PXC]sendCarBluetoothInfo: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_58,0);
  if (param_1 != (char *)0x0) {
    pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"name");
    Json::Value::Value((Value *)&puStack_40,param_1);
    Json::Value::operator=(pVVar2,(Value *)&puStack_40);
    Json::Value::~Value((Value *)&puStack_40);
  }
  if (param_2 != (char *)0x0) {
    pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"address");
    Json::Value::Value((Value *)&puStack_40,param_2);
    Json::Value::operator=(pVVar2,(Value *)&puStack_40);
    Json::Value::~Value((Value *)&puStack_40);
  }
  if (param_3 != (char *)0x0) {
    pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"pin");
    Json::Value::Value((Value *)&puStack_40,param_3);
    Json::Value::operator=(pVVar2,(Value *)&puStack_40);
    Json::Value::~Value((Value *)&puStack_40);
  }
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_40);
  iVar1 = PXCService::sendCMD(this_00,0x10400,puStack_40,uStack_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_68,(ABuffer *)(this_00 + 0x28));
    if ((iVar1 == 0) && (uVar4 = 0, aiStack_68[0] == 0x10401)) goto LAB_00103314;
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendCarBluetoothInfo: recv rlyCmd failed",pcVar3);
  }
  else {
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendCarBluetoothInfo: sendCMD failed, %s",pcVar3,puStack_40);
  }
  uVar4 = 0xfffffffd;
LAB_00103314:
  if (puStack_40 != auStack_38) {
    operator_delete(puStack_40);
  }
  Json::Value::~Value(aVStack_58);
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar4;
}
