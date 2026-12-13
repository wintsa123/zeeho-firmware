// 功能：P2CService：处理 InputSelection。
// 名称：handleInputSelection
// 地址：0x10db2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleInputSelection(CarbitECSDK::CmdBase&, void const*, unsigned int)
    */

undefined4 __thiscall
CarbitECSDK::P2CService::handleInputSelection
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  undefined1 auStack_114 [4];
  uint *local_110;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_10c;
  AEvent *local_108;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_104;
  undefined4 local_100 [3];
  undefined4 local_f4;
  Value aVStack_f0 [28];
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  Reader aRStack_bc [156];

  Json::Value::Value(aVStack_f0,0);
  Json::Reader::Reader(aRStack_bc);
  local_f4 = *(undefined4 *)(param_1 + 0xc);
  local_100[0] = 0x70000031;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_100,(void *)0x0,0);
  if (iVar1 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleInputSelection: sendCMD failed, cmdType: 0x%X",pcVar2,0x70000031);
  }
  local_110 = (uint *)0x0;
  local_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var3 = operator_new(0x18);
  *(int *)(p_Var3 + 4) = 1;
  *(int *)(p_Var3 + 8) = 1;
  *(undefined ***)p_Var3 = &PTR___Sp_counted_ptr_inplace_00321edc;
  ABuffer::ABuffer((ABuffer *)(p_Var3 + 0xc),param_3);
  local_10c = p_Var3;
  local_110 = (uint *)(**(code **)(*(int *)p_Var3 + 0x10))
                                (p_Var3,&std::_Sp_make_shared_tag::typeinfo);
  if ((void *)local_110[2] != (void *)0x0) {
    memcpy((void *)local_110[2],param_2,param_3);
    *local_110 = param_3;
    local_d4[0] = (undefined1 *)0x1a;
    FUN_00109c8c((shared_ptr *)&local_108,auStack_114,(string *)local_d4);
    local_d4[0] = auStack_cc;
    FUN_00109cf0((string *)local_d4,"result","");
    AEvent::setABuffer(local_108,(string *)local_d4,(shared_ptr *)&local_110);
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
  if (local_10c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_10c);
  }
  Json::Reader::~Reader(aRStack_bc);
  Json::Value::~Value(aVStack_f0);
  return 0;
}
