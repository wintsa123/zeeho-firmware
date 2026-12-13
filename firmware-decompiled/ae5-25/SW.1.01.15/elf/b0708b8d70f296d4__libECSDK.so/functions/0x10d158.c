// 功能：P2CService：处理 CheckSNResult。
// 名称：handleCheckSNResult
// 地址：0x10d158
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleCheckSNResult(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleCheckSNResult
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  Value *this_00;
  undefined1 auStack_274 [4];
  AEvent *local_270;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_26c;
  uint *local_268;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_264;
  undefined4 local_260 [3];
  undefined4 local_254;
  Value aVStack_250 [28];
  undefined1 *local_234 [2];
  undefined1 auStack_22c [16];
  Reader aRStack_21c [156];
  undefined1 *local_180 [2];
  undefined1 auStack_178 [340];

  Json::Reader::Reader(aRStack_21c);
  Json::Value::Value(aVStack_250,0);
  local_234[0] = auStack_22c;
  FUN_00109cf0((string *)local_234,param_2,(int)param_2 + param_3);
  ecLog(1,1,"DEBUG","[P2CService]handleCheckSNResult: %s",local_234[0]);
  local_254 = *(undefined4 *)(param_1 + 0xc);
  local_260[0] = 0x201c1;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_260,(void *)0x0,0);
  if (iVar1 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleCheckSNResult: sendCMD failed, cmdType: 0x%X",pcVar2,0x201c1);
  }
  local_180[0] = &DAT_0000000e;
  FUN_00109c8c((shared_ptr *)&local_270,auStack_274,(string *)local_180);
  local_268 = (uint *)0x0;
  local_264 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var3 = operator_new(0x18);
  *(int *)(p_Var3 + 4) = 1;
  *(int *)(p_Var3 + 8) = 1;
  *(undefined ***)p_Var3 = &PTR___Sp_counted_ptr_inplace_00321edc;
  ABuffer::ABuffer((ABuffer *)(p_Var3 + 0xc),param_3);
  local_264 = p_Var3;
  local_268 = (uint *)(**(code **)(*(int *)p_Var3 + 0x10))
                                (p_Var3,&std::_Sp_make_shared_tag::typeinfo);
  if (local_268[2] == 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleCheckSNResult: failed to create ABuffer, %d",pcVar2,param_3);
  }
  else {
    local_180[0] = auStack_178;
    FUN_00109cf0((string *)local_180,"result","");
    AEvent::setABuffer(local_270,(string *)local_180,(shared_ptr *)&local_268);
    if (local_180[0] != auStack_178) {
      operator_delete(local_180[0]);
    }
    *local_268 = param_3;
    memcpy((void *)local_268[2],param_2,param_3);
    iVar1 = Json::Reader::parse(aRStack_21c,(string *)local_234,aVStack_250,true);
    if (iVar1 == 0) {
      ecLog(1,4,"ERROR","[P2CService]handleDownloadCarUuidLicenseResult:  msg is not json format");
    }
    else {
      this_00 = (Value *)Json::Value::operator[](aVStack_250,"id");
      iVar1 = Json::Value::isString(this_00);
      if (iVar1 == 0) {
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::getConfig();
        LicenseManager::postLicenseEvent((int *)local_180,(shared_ptr *)&local_270);
        ECContext::ECConfig::~ECConfig((ECConfig *)local_180);
      }
      else {
        Json::Value::operator[](aVStack_250,"id");
        Json::Value::asString_abi_cxx11_();
        LicenseManager::postLicenseEvent((string *)local_180,(shared_ptr *)&local_270);
        if (local_180[0] != auStack_178) {
          operator_delete(local_180[0]);
        }
      }
    }
  }
  if (local_264 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_264);
  }
  if (local_26c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_26c);
  }
  if (local_234[0] != auStack_22c) {
    operator_delete(local_234[0]);
  }
  Json::Value::~Value(aVStack_250);
  Json::Reader::~Reader(aRStack_21c);
  return 0;
}
