// 功能：P2CService：处理 NotifyFunctionState。
// 名称：handleNotifyFunctionState
// 地址：0x114dec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleNotifyFunctionState(CarbitECSDK::CmdBase&, void const*, unsigned
   int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleNotifyFunctionState
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  Value *pVVar3;
  AEvent *pAVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var5;
  char *pcVar6;
  AEvent *local_130;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_12c;
  AEvent *local_128;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_124;
  undefined4 local_120 [3];
  undefined4 local_114;
  Value aVStack_110 [28];
  undefined1 *local_f4;
  uint local_f0;
  undefined1 auStack_ec [16];
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  Reader aRStack_c4 [160];

  local_114 = *(undefined4 *)(param_1 + 0xc);
  local_120[0] = 0x20431;
  iVar2 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_120,(void *)0x0,0);
  if (iVar2 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar6 = "P2CService";
    }
    else {
      pcVar6 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleNotifyFunctionState: sendCMD failed, cmdType: 0x%X",pcVar6,0x20431)
    ;
  }
  Json::Value::Value(aVStack_110,0);
  Json::Reader::Reader(aRStack_c4);
  local_f4 = auStack_ec;
  FUN_00109cf0((string *)&local_f4,"");
  local_dc[0] = auStack_d4;
  FUN_00109cf0((string *)local_dc,param_2,(int)param_2 + param_3);
  iVar2 = Json::Reader::parse(aRStack_c4,(string *)local_dc,aVStack_110,true);
  if (local_dc[0] != auStack_d4) {
    operator_delete(local_dc[0]);
  }
  if (iVar2 == 0) goto LAB_00114e76;
  pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"state");
  iVar2 = Json::Value::isInt(pVVar3);
  if (iVar2 == 0) goto LAB_00114e76;
  pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"state");
  iVar2 = Json::Value::asInt(pVVar3);
  if (iVar2 - 0x1000U < 4) {
    pAVar4 = operator_new(0x88);
    AEvent::AEvent(pAVar4,0x2a,(AEventListner *)0x0,0);
    local_130 = pAVar4;
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_12c,pAVar4);
    pAVar4 = local_130;
    FUN_00109d54((string *)local_dc,"state");
    AEvent::setInt32(pAVar4,(string *)local_dc,iVar2);
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
    pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"phoneBtMac");
    iVar2 = Json::Value::isString(pVVar3);
    if (iVar2 != 0) {
      Json::Value::operator[](aVStack_110,"phoneBtMac");
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)&local_f4,(string *)local_dc);
      if (local_dc[0] != auStack_d4) {
        operator_delete(local_dc[0]);
      }
    }
    uVar1 = local_f0;
    if (local_f0 != 0) {
      local_128 = (AEvent *)0x0;
      local_124 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      p_Var5 = operator_new(0x18);
      *(int *)(p_Var5 + 4) = 1;
      *(int *)(p_Var5 + 8) = 1;
      *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
      ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),uVar1);
      local_124 = p_Var5;
      local_128 = (AEvent *)
                  (**(code **)(*(int *)p_Var5 + 0x10))(p_Var5,&std::_Sp_make_shared_tag::typeinfo);
      memcpy(*(void **)(local_128 + 8),local_f4,local_f0);
      pAVar4 = local_130;
      *(uint *)local_128 = local_f0;
      FUN_00109d54((string *)local_dc,"phoneBtMac");
      AEvent::setABuffer(pAVar4,(string *)local_dc,(shared_ptr *)&local_128);
      if (local_dc[0] != auStack_d4) {
        operator_delete(local_dc[0]);
      }
      if (local_124 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_124);
      }
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent
              (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_130);
  }
  else {
    pAVar4 = operator_new(0x88);
    AEvent::AEvent(pAVar4,3,(AEventListner *)0x0,0);
    local_128 = pAVar4;
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_124,pAVar4);
    pAVar4 = local_128;
    switch(iVar2) {
    case 0:
      iVar2 = 0x2c;
      break;
    case 1:
      iVar2 = 0x2b;
      break;
    case 2:
      iVar2 = 0x2d;
      break;
    case 3:
      iVar2 = 0x2e;
      break;
    default:
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar6 = "P2CService";
      }
      else {
        pcVar6 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,3,&DAT_0029ecec,"[%s]handleNotifyFunctionState: unknow state = %d",pcVar6,iVar2);
      local_12c = local_124;
      goto joined_r0x001150a0;
    }
    FUN_00109d54((string *)local_dc,"status");
    AEvent::setInt32(pAVar4,(string *)local_dc,iVar2);
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent
              (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_128);
    local_12c = local_124;
  }
joined_r0x001150a0:
  if (local_12c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_12c);
  }
LAB_00114e76:
  if (local_f4 != auStack_ec) {
    operator_delete(local_f4);
  }
  Json::Reader::~Reader(aRStack_c4);
  Json::Value::~Value(aVStack_110);
  return 0;
}
