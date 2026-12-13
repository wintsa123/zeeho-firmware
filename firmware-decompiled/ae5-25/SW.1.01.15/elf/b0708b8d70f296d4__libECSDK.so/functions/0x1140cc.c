// 功能：P2CService：处理 MusicStatus。
// 名称：handleMusicStatus
// 地址：0x1140cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleMusicStatus(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleMusicStatus
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  Value *pVVar3;
  undefined4 uVar4;
  AEvent *pAVar5;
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
  local_100[0] = 0x20201;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_100,(void *)0x0,0);
  if (iVar1 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleMusicStatus: sendCMD failed, cmdType: 0x%X",pcVar2,0x20201);
  }
  local_d4[0] = auStack_cc;
  FUN_00109cf0((string *)local_d4,param_2,(int)param_2 + param_3);
  iVar1 = Json::Reader::parse(aRStack_bc,(string *)local_d4,aVStack_f0,true);
  if (local_d4[0] != auStack_cc) {
    operator_delete(local_d4[0]);
  }
  if (iVar1 == 0) goto LAB_0011417e;
  pVVar3 = (Value *)Json::Value::operator[](aVStack_f0,"status");
  iVar1 = Json::Value::isInt(pVVar3);
  if (iVar1 == 0) goto LAB_0011417e;
  pVVar3 = (Value *)Json::Value::operator[](aVStack_f0,"status");
  uVar4 = Json::Value::asInt(pVVar3);
  pAVar5 = operator_new(0x88);
  AEvent::AEvent(pAVar5,3,(AEventListner *)0x0,0);
  local_108 = pAVar5;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_104,pAVar5);
  pAVar5 = local_108;
  switch(uVar4) {
  case 1:
    iVar1 = 0x17;
    break;
  case 2:
    iVar1 = 0x18;
    break;
  case 3:
    iVar1 = 0x19;
    break;
  case 4:
    iVar1 = 0x16;
    break;
  default:
    goto switchD_001141c8_default;
  }
  FUN_00109d54((string *)local_d4,"status");
  AEvent::setInt32(pAVar5,(string *)local_d4,iVar1);
  if (local_d4[0] != auStack_cc) {
    operator_delete(local_d4[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_108);
switchD_001141c8_default:
  if (local_104 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_104);
  }
LAB_0011417e:
  Json::Reader::~Reader(aRStack_bc);
  Json::Value::~Value(aVStack_f0);
  return 0;
}
