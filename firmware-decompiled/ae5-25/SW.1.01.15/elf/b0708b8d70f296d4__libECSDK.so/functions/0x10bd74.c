// 功能：P2CService：处理 EnableOrDisableUploadGPSInfo。
// 名称：handleEnableOrDisableUploadGPSInfo
// 地址：0x10bd74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleEnableOrDisableUploadGPSInfo(CarbitECSDK::CmdBase&, void const*,
   unsigned int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleEnableOrDisableUploadGPSInfo
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  Value *pVVar2;
  undefined1 auStack_114 [4];
  AEvent *local_110;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_10c;
  undefined4 local_108 [3];
  undefined4 local_fc;
  Value aVStack_f8 [28];
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  Reader aRStack_c4 [160];

  local_fc = *(undefined4 *)(param_1 + 0xc);
  local_108[0] = 0x20391;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_108,(void *)0x0,0);
  if (iVar1 != 0) {
    ecLog(1,4,"ERROR",
          "[P2CService]handleEnableOrDisableUploadGPSInfo: sendCMD failed, cmdType: 0x%X",0x20391);
  }
  Json::Reader::Reader(aRStack_c4);
  Json::Value::Value(aVStack_f8,0);
  local_dc[0] = auStack_d4;
  FUN_00109cf0((string *)local_dc,param_2,(int)param_2 + param_3);
  iVar1 = Json::Reader::parse(aRStack_c4,(string *)local_dc,aVStack_f8,true);
  if (local_dc[0] != auStack_d4) {
    operator_delete(local_dc[0]);
  }
  if (iVar1 != 0) {
    pVVar2 = (Value *)Json::Value::operator[](aVStack_f8,"enable");
    iVar1 = Json::Value::isBool(pVVar2);
    if (iVar1 != 0) {
      pVVar2 = (Value *)Json::Value::operator[](aVStack_f8,"enable");
      iVar1 = Json::Value::asBool(pVVar2);
      if (iVar1 == 0) {
        iVar1 = 0x23;
      }
      else {
        iVar1 = 0x22;
      }
      local_dc[0] = (undefined1 *)0x3;
      FUN_00109c8c((shared_ptr *)&local_110,auStack_114,(string *)local_dc);
      local_dc[0] = auStack_d4;
      FUN_00109cf0((string *)local_dc,"status","");
      AEvent::setInt32(local_110,(string *)local_dc,iVar1);
      if (local_dc[0] != auStack_d4) {
        operator_delete(local_dc[0]);
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 Singleton<CarbitECSDK::EventManager>::createInstance);
      EventManager::postEvent
                (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_110);
      if (local_10c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_10c);
      }
    }
  }
  Json::Value::~Value(aVStack_f8);
  Json::Reader::~Reader(aRStack_c4);
  return 0;
}
