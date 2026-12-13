// 功能：P2CService：处理 FtpServerOpened。
// 名称：handleFtpServerOpened
// 地址：0x11429c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleFtpServerOpened(CarbitECSDK::CmdBase&, void const*, unsigned int)
    */

undefined4 __thiscall
CarbitECSDK::P2CService::handleFtpServerOpened
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  Value *pVVar3;
  AEvent *pAVar4;
  int iVar5;
  code *pcVar6;
  int local_12c;
  AEvent *local_128;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_124;
  undefined4 local_120 [3];
  undefined4 local_114;
  Value aVStack_110 [28];
  undefined1 *local_f4 [2];
  undefined1 auStack_ec [16];
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  Reader aRStack_c4 [160];

  Json::Value::Value(aVStack_110,0);
  Json::Reader::Reader(aRStack_c4);
  local_114 = *(undefined4 *)(param_1 + 0xc);
  local_120[0] = 0x201b1;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_120,(void *)0x0,0);
  if (iVar1 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleFtpServerOpened: sendCMD failed, cmdType: 0x%X",pcVar2,0x201b1);
  }
  local_f4[0] = auStack_ec;
  FUN_00109cf0((string *)local_f4,param_2,(int)param_2 + param_3);
  iVar1 = Json::Reader::parse(aRStack_c4,(string *)local_f4,aVStack_110,true);
  pcVar6 = *(code **)(*(int *)this + 0x14);
  if (iVar1 == 0) {
    if (pcVar6 == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(*pcVar6)(this);
    }
    ecLog(1,4,"ERROR","[%s]handleFtpServerOpened: recv data not json format",pcVar2);
    goto LAB_00114446;
  }
  if (pcVar6 == getName + 1) {
    pcVar2 = "P2CService";
  }
  else {
    pcVar2 = (char *)(*pcVar6)(this);
  }
  ecLog(1,1,"DEBUG","[%s]handleFtpServerOpened: result %s",pcVar2,local_f4[0]);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"isOk");
  iVar1 = Json::Value::isBool(pVVar3);
  if (iVar1 == 0) {
LAB_0011437e:
    iVar1 = 0;
    local_12c = 0;
  }
  else {
    pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"isOk");
    iVar1 = Json::Value::asBool(pVVar3);
    if (iVar1 == 0) goto LAB_0011437e;
    pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"ftpServerPort");
    iVar5 = Json::Value::isInt(pVVar3);
    iVar1 = 0;
    if (iVar5 != 0) {
      pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"ftpServerPort");
      iVar1 = Json::Value::asInt(pVVar3);
    }
    pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"passivePort");
    iVar5 = Json::Value::isInt(pVVar3);
    local_12c = 0;
    if (iVar5 != 0) {
      pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"passivePort");
      local_12c = Json::Value::asInt(pVVar3);
    }
  }
  pAVar4 = operator_new(0x88);
  AEvent::AEvent(pAVar4,0x11,(AEventListner *)0x0,0);
  local_128 = pAVar4;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_124,pAVar4);
  pAVar4 = local_128;
  local_dc[0] = auStack_d4;
  FUN_00109cf0((string *)local_dc,"ftpServerPort","");
  AEvent::setInt32(pAVar4,(string *)local_dc,iVar1);
  if (local_dc[0] != auStack_d4) {
    operator_delete(local_dc[0]);
  }
  pAVar4 = local_128;
  local_dc[0] = auStack_d4;
  FUN_00109cf0((string *)local_dc,"passivePort","");
  AEvent::setInt32(pAVar4,(string *)local_dc,local_12c);
  if (local_dc[0] != auStack_d4) {
    operator_delete(local_dc[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_128);
  if (local_124 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_124);
  }
LAB_00114446:
  if (local_f4[0] != auStack_ec) {
    operator_delete(local_f4[0]);
  }
  Json::Reader::~Reader(aRStack_c4);
  Json::Value::~Value(aVStack_110);
  return 0;
}
