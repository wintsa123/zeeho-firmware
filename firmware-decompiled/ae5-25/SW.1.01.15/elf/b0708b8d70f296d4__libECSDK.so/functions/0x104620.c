// 功能：C2PService：发送 OTAFtpServiceRequest。
// 名称：sendOTAFtpServiceRequest
// 地址：0x104620
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00104782) */
/* WARNING: Removing unreachable block (ram,0x00104786) */
/* WARNING: Removing unreachable block (ram,0x00104788) */
/* WARNING: Removing unreachable block (ram,0x0010478a) */
/* WARNING: Removing unreachable block (ram,0x00104792) */
/* CarbitECSDK::C2PService::sendOTAFtpServiceRequest(char const*, char const*, unsigned int,
   unsigned int) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendOTAFtpServiceRequest
          (C2PService *this,char *param_1,char *param_2,uint param_3,uint param_4)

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
  Json::Value::Value((Value *)&local_40,param_1);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"pwd");
  Json::Value::Value((Value *)&local_40,param_2);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"dataPort");
  Json::Value::Value((Value *)&local_40,param_3);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"ctrlPort");
  Json::Value::Value((Value *)&local_40,param_4);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_40);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x104a0,local_40,local_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_68,(ABuffer *)(this + 0x28));
    if (iVar1 != 0) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendOTAFtpServiceRequest: recv rly failed",pcVar3);
      goto LAB_0010475a;
    }
    uVar4 = 0;
    if (local_68[0] != 0x104a1) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendOTAFtpServiceRequest: recv wrong rly cmd=OX%X",pcVar3,local_68[0]);
      goto LAB_0010475a;
    }
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendOTAFtpServiceRequest: sendCMD failed, %s",pcVar3,local_40);
LAB_0010475a:
    uVar4 = 0xfffffffd;
  }
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  Json::Value::~Value(aVStack_58);
LAB_00104774:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
