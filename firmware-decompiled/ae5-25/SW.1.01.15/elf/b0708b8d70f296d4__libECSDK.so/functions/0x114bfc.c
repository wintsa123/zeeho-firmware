// 功能：P2CService：处理 MusicInfo。
// 名称：handleMusicInfo
// 地址：0x114bfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleMusicInfo(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleMusicInfo
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  AEvent *pAVar3;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var4;
  AEvent *local_118;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_114;
  uint *local_110;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_10c;
  undefined4 local_108 [3];
  undefined4 local_fc;
  Value aVStack_f8 [28];
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  Reader aRStack_c4 [160];

  Json::Value::Value(aVStack_f8,0);
  Json::Reader::Reader(aRStack_c4);
  local_fc = *(undefined4 *)(param_1 + 0xc);
  local_108[0] = 0x202b1;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_108,(void *)0x0,0);
  if (iVar1 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleMusicInfo: sendCMD failed, cmdType: 0x%X",pcVar2,0x202b1);
  }
  pAVar3 = operator_new(0x88);
  AEvent::AEvent(pAVar3,0x16,(AEventListner *)0x0,0);
  local_118 = pAVar3;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_114,pAVar3);
  local_110 = (uint *)0x0;
  local_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var4 = operator_new(0x18);
  *(int *)(p_Var4 + 4) = 1;
  *(int *)(p_Var4 + 8) = 1;
  *(undefined ***)p_Var4 = &PTR___Sp_counted_ptr_inplace_00321edc;
  ABuffer::ABuffer((ABuffer *)(p_Var4 + 0xc),param_3);
  local_10c = p_Var4;
  local_110 = (uint *)(**(code **)(*(int *)p_Var4 + 0x10))
                                (p_Var4,&std::_Sp_make_shared_tag::typeinfo);
  pAVar3 = local_118;
  if (local_110[2] == 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleMusicInfo: failed to create ABuffer, %d",pcVar2,param_3);
  }
  else {
    local_dc[0] = auStack_d4;
    FUN_00109cf0((string *)local_dc,"result","");
    AEvent::setABuffer(pAVar3,(string *)local_dc,(shared_ptr *)&local_110);
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
    *local_110 = param_3;
    memcpy((void *)local_110[2],param_2,param_3);
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent
              (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_118);
  }
  if (local_10c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_10c);
  }
  if (local_114 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_114);
  }
  Json::Reader::~Reader(aRStack_c4);
  Json::Value::~Value(aVStack_f8);
  return 0;
}
