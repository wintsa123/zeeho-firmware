// 功能：PXC：发送 OTAFtpServiceRequest。
// 名称：sendOTAFtpServiceRequest
// 地址：0xfce24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00104782) */
/* WARNING: Removing unreachable block (ram,0x00104786) */
/* WARNING: Removing unreachable block (ram,0x00104788) */
/* WARNING: Removing unreachable block (ram,0x0010478a) */
/* WARNING: Removing unreachable block (ram,0x00104792) */
/* CarbitECSDK::PXC::sendOTAFtpServiceRequest(char const*, char const*, unsigned int, unsigned int)
    */

undefined4 __thiscall
CarbitECSDK::PXC::sendOTAFtpServiceRequest
          (PXC *this,char *param_1,char *param_2,uint param_3,uint param_4)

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
    ecLog(1,4,"ERROR","[PXC]sendOTAFtpServiceRequest: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if ((param_1 == (char *)0x0 || param_2 == (char *)0x0) || (*param_1 == '\0')) {
    uVar4 = 0xfffffffe;
    goto LAB_00104774;
  }
  if ((*param_2 == '\0') || (param_3 == 0 || param_4 == 0)) {
    uVar4 = 0xfffffffe;
    goto LAB_00104774;
  }
  Json::Value::Value(aVStack_58);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"userName");
  Json::Value::Value((Value *)&puStack_40,param_1);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"pwd");
  Json::Value::Value((Value *)&puStack_40,param_2);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"dataPort");
  Json::Value::Value((Value *)&puStack_40,param_3);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"ctrlPort");
  Json::Value::Value((Value *)&puStack_40,param_4);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_40);
  iVar1 = PXCService::sendCMD(this_00,0x104a0,puStack_40,uStack_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_68,(ABuffer *)(this_00 + 0x28));
    if (iVar1 != 0) {
      if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
      }
      ecLog(1,4,"ERROR","[%s]sendOTAFtpServiceRequest: recv rly failed",pcVar3);
      goto LAB_0010475a;
    }
    uVar4 = 0;
    if (aiStack_68[0] != 0x104a1) {
      if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
      }
      ecLog(1,4,"ERROR","[%s]sendOTAFtpServiceRequest: recv wrong rly cmd=OX%X",pcVar3,aiStack_68[0]
           );
      goto LAB_0010475a;
    }
  }
  else {
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendOTAFtpServiceRequest: sendCMD failed, %s",pcVar3,puStack_40);
LAB_0010475a:
    uVar4 = 0xfffffffd;
  }
  if (puStack_40 != auStack_38) {
    operator_delete(puStack_40);
  }
  Json::Value::~Value(aVStack_58);
LAB_00104774:
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar4;
}
