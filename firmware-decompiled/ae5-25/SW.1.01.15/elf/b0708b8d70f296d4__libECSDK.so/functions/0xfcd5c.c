// 功能：PXC：发送 DownloadCarUuidLicense。
// 名称：sendDownloadCarUuidLicense
// 地址：0xfcd5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendDownloadCarUuidLicense(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&) */

undefined4 __thiscall
CarbitECSDK::PXC::sendDownloadCarUuidLicense
          (PXC *this,string *param_1,string *param_2,string *param_3,string *param_4,string *param_5
          ,string *param_6)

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
    ecLog(1,4,"ERROR","[PXC]sendDownloadCarUuidLicense: mC2PService not initialized");
    return 0xfffffffd;
  }
  ecLog(1,1,"DEBUG",
        "[C2PService]sendDownloadCarUuidLicense: carUuid %s, channel %s, pwd %s, version_name %s, carSN %s, client_set %s"
        ,*(undefined4 *)param_1,*(undefined4 *)param_2,*(undefined4 *)param_3,*(undefined4 *)param_4
        ,*(undefined4 *)param_5,*(undefined4 *)param_6);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_58,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"channel");
  Json::Value::Value((Value *)&puStack_40,param_2);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"uuid");
  Json::Value::Value((Value *)&puStack_40,param_1);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"password");
  Json::Value::Value((Value *)&puStack_40,param_3);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"version_name");
  Json::Value::Value((Value *)&puStack_40,param_4);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"client_set");
  Json::Value::Value((Value *)&puStack_40,param_6);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  if (*(int *)(param_5 + 4) != 0) {
    pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"sn");
    Json::Value::Value((Value *)&puStack_40,param_5);
    Json::Value::operator=(pVVar2,(Value *)&puStack_40);
    Json::Value::~Value((Value *)&puStack_40);
  }
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_40);
  iVar1 = PXCService::sendCMD(this_00,0x103c0,puStack_40,uStack_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_68,(ABuffer *)(this_00 + 0x28));
    if (iVar1 == 0) {
      uVar4 = 0;
      if (aiStack_68[0] == 0x103c1) goto LAB_00103c76;
      if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
      }
      ecLog(1,4,"ERROR","[%s]sendDownloadCarUuidLicense: recv wrong cmd",pcVar3);
    }
    else {
      if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
      }
      ecLog(1,4,"ERROR","[%s]sendDownloadCarUuidLicense: recv CMD failed",pcVar3);
    }
  }
  else {
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendDownloadCarUuidLicense: sendCMD failed, %s",pcVar3,puStack_40);
  }
  uVar4 = 0xfffffffd;
LAB_00103c76:
  if (puStack_40 != auStack_38) {
    operator_delete(puStack_40);
  }
  Json::Value::~Value(aVStack_58);
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar4;
}
