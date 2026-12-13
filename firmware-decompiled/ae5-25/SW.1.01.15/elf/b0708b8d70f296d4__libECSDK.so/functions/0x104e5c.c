// 功能：C2PService：发送 InputText。
// 名称：sendInputText
// 地址：0x104e5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00104f26) */
/* WARNING: Removing unreachable block (ram,0x00104f2a) */
/* CarbitECSDK::C2PService::sendInputText(char const*) */

undefined4 __thiscall CarbitECSDK::C2PService::sendInputText(C2PService *this,char *param_1)

{
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_60 [4];
  Value aVStack_50 [24];
  undefined1 *local_38;
  uint local_34;
  undefined1 auStack_30 [16];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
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
  Json::Value::Value((Value *)&local_38,param_1);
  Json::Value::operator=(pVVar2,(Value *)&local_38);
  Json::Value::~Value((Value *)&local_38);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_38);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x104f0,local_38,local_34);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_60,(ABuffer *)(this + 0x28));
    if (iVar1 != 0) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendInputText: recv rly failed",pcVar3);
      goto LAB_00104efc;
    }
    uVar4 = 0;
    if (local_60[0] != 0x104f1) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendInputText: recv wrong rly cmd=OX%X",pcVar3,local_60[0]);
      goto LAB_00104efc;
    }
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendInputText: sendCMD failed, %s",pcVar3,local_38);
LAB_00104efc:
    uVar4 = 0xfffffffd;
  }
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  Json::Value::~Value(aVStack_50);
LAB_00104f18:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
