// 功能：P2CService：处理 EnableOrDisableAOAHid。
// 名称：handleEnableOrDisableAOAHid
// 地址：0x10bef0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleEnableOrDisableAOAHid(CarbitECSDK::CmdBase&, void const*, unsigned
   int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleEnableOrDisableAOAHid
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  Value *pVVar2;
  undefined1 auStack_10c [4];
  AEvent *local_108;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_104;
  undefined4 local_100 [3];
  undefined4 local_f4;
  Value aVStack_f0 [28];
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  Reader aRStack_bc [156];

  local_f4 = *(undefined4 *)(param_1 + 0xc);
  local_100[0] = 0x203a1;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_100,(void *)0x0,0);
  if (iVar1 != 0) {
    ecLog(1,4,"ERROR","[P2CService]handleEnableOrDisableAOAHid: sendCMD failed, cmdType: 0x%X",
          0x203a1);
  }
  Json::Reader::Reader(aRStack_bc);
  Json::Value::Value(aVStack_f0,0);
  local_d4[0] = auStack_cc;
  FUN_00109cf0((string *)local_d4,param_2,(int)param_2 + param_3);
  iVar1 = Json::Reader::parse(aRStack_bc,(string *)local_d4,aVStack_f0,true);
  if (local_d4[0] != auStack_cc) {
    operator_delete(local_d4[0]);
  }
  if (iVar1 != 0) {
    pVVar2 = (Value *)Json::Value::operator[](aVStack_f0,"enable");
    iVar1 = Json::Value::isBool(pVVar2);
    if (iVar1 != 0) {
      local_d4[0] = (undefined1 *)0x24;
      FUN_00109c8c((shared_ptr *)&local_108,auStack_10c,(string *)local_d4);
      local_d4[0] = auStack_cc;
      FUN_00109cf0((string *)local_d4,"result","");
      pVVar2 = (Value *)Json::Value::operator[](aVStack_f0,"enable");
      iVar1 = Json::Value::asBool(pVVar2);
      AEvent::setInt32(local_108,(string *)local_d4,iVar1);
      if (local_d4[0] != auStack_cc) {
        operator_delete(local_d4[0]);
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 Singleton<CarbitECSDK::EventManager>::createInstance);
      EventManager::postEvent
                (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_108);
      if (local_104 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_104);
      }
    }
  }
  Json::Value::~Value(aVStack_f0);
  Json::Reader::~Reader(aRStack_bc);
  return 0;
}
