// 功能：LicenseManager：注册 Uuid。
// 名称：registerUuid
// 地址：0x12e338
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::registerUuid(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&) */

undefined4 __thiscall
CarbitECSDK::LicenseManager::registerUuid
          (LicenseManager *this,string *param_1,string *param_2,string *param_3,string *param_4,
          string *param_5)

{
  PXCService *this_00;
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int aiStack_68 [4];
  Value aVStack_58 [24];
  undefined1 *puStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;

  uStack_2c = *(undefined4 *)param_2;
  local_30 = *(undefined4 *)param_1;
  local_28 = *(undefined4 *)(this + 0x20);
  ecLog(1,1,"DEBUG","[LicenseManager]registerUuid: carUuid=%s, channel=%s, authType=%d");
  if (*(int *)(this + 0x20) == 1) {
    std::__detail::
    _Map_base<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
    ::operator[]((int *)(mLicenseCheckSerial._0_4_ + *(int *)(this + 200) * 0x1c));
    return 0xffffffff;
  }
  if ((*(undefined4 **)(this + 0x1c) == (undefined4 *)0x0) ||
     (puVar4 = (undefined4 *)**(undefined4 **)(this + 0x1c), puVar4 == (undefined4 *)0x0)) {
    ecLog(1,4,"ERROR","[LicenseManager]registerUuid: no pxc");
    return 0xfffffffd;
  }
  this_00 = (PXCService *)*puVar4;
  if (this_00 == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendRegisterCarUuid: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  ecLog(1,1,"DEBUG",
        "[C2PService]sendRegisterCarUuid: carUuid %s, channel %s, pwd %s, version_name %s, client_set %s"
        ,*(undefined4 *)param_1,*(undefined4 *)param_2,*(undefined4 *)param_3,*(undefined4 *)param_4
        ,*(undefined4 *)param_5);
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
  Json::Value::Value((Value *)&puStack_40,param_5);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_40);
  iVar1 = PXCService::sendCMD(this_00,0x103d0,puStack_40,uStack_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_68,(ABuffer *)(this_00 + 0x28));
    if (iVar1 == 0) {
      uVar5 = 0;
      if (aiStack_68[0] == 0x103d1) goto LAB_00103ef8;
      if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
      }
      ecLog(1,4,"ERROR","[%s]sendRegisterCarUuid: recv wrong cmd",pcVar3);
    }
    else {
      if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
      }
      ecLog(1,4,"ERROR","[%s]sendRegisterCarUuid: recv CMD failed",pcVar3);
    }
  }
  else {
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendRegisterCarUuid: sendCMD failed, %s",pcVar3,puStack_40);
  }
  uVar5 = 0xfffffffd;
LAB_00103ef8:
  if (puStack_40 != auStack_38) {
    operator_delete(puStack_40);
  }
  Json::Value::~Value(aVStack_58);
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar5;
}
