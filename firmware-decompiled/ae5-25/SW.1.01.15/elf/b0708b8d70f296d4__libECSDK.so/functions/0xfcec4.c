// 功能：PXC：发送 InputText。
// 名称：sendInputText
// 地址：0xfcec4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00104f26) */
/* WARNING: Removing unreachable block (ram,0x00104f2a) */
/* CarbitECSDK::PXC::sendInputText(char const*) */

undefined4 __thiscall CarbitECSDK::PXC::sendInputText(PXC *this,char *param_1)

{
  PXCService *this_00;
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  int aiStack_60 [4];
  Value aVStack_50 [24];
  undefined1 *puStack_38;
  uint uStack_34;
  undefined1 auStack_30 [16];

  this_00 = *(PXCService **)this;
  if (this_00 == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendInputText: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (param_1 == (char *)0x0) {
    uVar4 = 0xfffffffe;
    goto LAB_00104f18;
  }
  Json::Value::Value(aVStack_50,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"text");
  Json::Value::Value((Value *)&puStack_38,param_1);
  Json::Value::operator=(pVVar2,(Value *)&puStack_38);
  Json::Value::~Value((Value *)&puStack_38);
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_38);
  iVar1 = PXCService::sendCMD(this_00,0x104f0,puStack_38,uStack_34);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_60,(ABuffer *)(this_00 + 0x28));
    if (iVar1 != 0) {
      if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
      }
      ecLog(1,4,"ERROR","[%s]sendInputText: recv rly failed",pcVar3);
      goto LAB_00104efc;
    }
    uVar4 = 0;
    if (aiStack_60[0] != 0x104f1) {
      if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
      }
      ecLog(1,4,"ERROR","[%s]sendInputText: recv wrong rly cmd=OX%X",pcVar3,aiStack_60[0]);
      goto LAB_00104efc;
    }
  }
  else {
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendInputText: sendCMD failed, %s",pcVar3,puStack_38);
LAB_00104efc:
    uVar4 = 0xfffffffd;
  }
  if (puStack_38 != auStack_30) {
    operator_delete(puStack_38);
  }
  Json::Value::~Value(aVStack_50);
LAB_00104f18:
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar4;
}
