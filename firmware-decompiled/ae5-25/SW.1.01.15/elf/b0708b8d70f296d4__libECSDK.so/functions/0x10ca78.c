// 功能：P2CService：处理 DownloadCarUuidLicenseResult。
// 名称：handleDownloadCarUuidLicenseResult
// 地址：0x10ca78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleDownloadCarUuidLicenseResult(CarbitECSDK::CmdBase&, void const*,
   unsigned int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleDownloadCarUuidLicenseResult
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  Value *this_00;
  uint uVar3;
  uint local_294 [2];
  int local_28c;
  AEvent *local_288;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_284;
  size_t *local_280;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_27c;
  undefined4 local_278 [3];
  undefined4 local_26c;
  Value aVStack_268 [28];
  undefined1 *local_24c [2];
  undefined1 auStack_244 [16];
  undefined1 *local_234;
  uint local_230;
  undefined1 auStack_22c [16];
  Reader aRStack_21c [156];
  char *local_180 [2];
  char acStack_178 [340];

  local_294[0] = param_3;
  Json::Reader::Reader(aRStack_21c);
  Json::Value::Value(aVStack_268,0);
  local_24c[0] = auStack_244;
  FUN_00109cf0((string *)local_24c,param_2,local_294[0] + (int)param_2);
  ecLog(1,1,"DEBUG","[P2CService]handleDownloadCarUuidLicenseResult: %s",local_24c[0]);
  local_26c = *(undefined4 *)(param_1 + 0xc);
  local_278[0] = 0x20191;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_278,(void *)0x0,0);
  if (iVar1 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleDownloadCarUuidLicenseResult: sendCMD failed, cmdType: 0x%X",pcVar2
          ,0x20191);
  }
  local_180[0] = &DAT_00000010;
  FUN_00109c8c((shared_ptr *)&local_288,(string *)&local_234,(string *)local_180);
  FUN_00109c34((shared_ptr *)&local_280,(string *)local_180,local_294);
  if (local_280[2] == 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleDownloadCarUuidLicenseResult: failed to create ABuffer, %d",pcVar2,
          local_294[0]);
  }
  else {
    local_180[0] = acStack_178;
    FUN_00109cf0((string *)local_180,"result","");
    AEvent::setABuffer(local_288,(string *)local_180,(shared_ptr *)&local_280);
    if (local_180[0] != acStack_178) {
      operator_delete(local_180[0]);
    }
    *local_280 = local_294[0];
    memcpy((void *)local_280[2],param_2,local_294[0]);
    iVar1 = Json::Reader::parse(aRStack_21c,(string *)local_24c,aVStack_268,true);
    if (iVar1 == 0) {
      ecLog(1,4,"ERROR","[P2CService]handleDownloadCarUuidLicenseResult:  msg is not json format");
    }
    else {
      this_00 = (Value *)Json::Value::operator[](aVStack_268,"id");
      iVar1 = Json::Value::isString(this_00);
      if (iVar1 == 0) {
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::getConfig();
        LicenseManager::postLicenseEvent((int *)local_180,(shared_ptr *)&local_288);
        ECContext::ECConfig::~ECConfig((ECConfig *)local_180);
      }
      else {
        Json::Value::operator[](aVStack_268,"id");
        Json::Value::asString_abi_cxx11_();
        uVar3 = std::__cxx11::string::find((string *)&local_234,".",0,1);
        local_28c = -1;
        if ((int)uVar3 < 0) {
          ecLog(1,4,"ERROR",
                "[P2CService]handleDownloadCarUuidLicenseResult: hardwareId is error formant");
        }
        else {
          if (local_230 < uVar3) {
            uVar3 = local_230;
          }
          local_180[0] = acStack_178;
          FUN_00109cf0((string *)local_180,local_234,local_234 + uVar3);
          local_28c = __gnu_cxx::__stoa<long,int,char,int>
                                (strtol,"stoi",local_180[0],(uint *)0x0,10);
          if (local_180[0] != acStack_178) {
            operator_delete(local_180[0]);
          }
          LicenseManager::postLicenseEvent(&local_28c,(shared_ptr *)&local_288);
        }
        if (local_234 != auStack_22c) {
          operator_delete(local_234);
        }
      }
    }
  }
  if (local_27c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_27c);
  }
  if (local_284 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_284);
  }
  if (local_24c[0] != auStack_244) {
    operator_delete(local_24c[0]);
  }
  Json::Value::~Value(aVStack_268);
  Json::Reader::~Reader(aRStack_21c);
  return 0;
}
