// 功能：PXC：发送 CarCmds。
// 名称：sendCarCmds
// 地址：0xfcce4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendCarCmds(CarbitECSDK::ECCarCmd const*, unsigned int,
   CarbitECSDK::ECCarCmdEFFECTType) */

undefined4 __thiscall CarbitECSDK::PXC::sendCarCmds(PXC *this,int param_1,uint param_2,int param_4)

{
  PXCService *this_00;
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  Value aVStack_70 [24];
  int aiStack_58 [6];
  undefined1 *puStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [20];

  this_00 = *(PXCService **)this;
  if (this_00 == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendCarCmds: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_70,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"cnt");
  Json::Value::Value((Value *)&puStack_40,param_2);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"type");
  Json::Value::Value((Value *)&puStack_40,param_4);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  if (param_2 != 0) {
    uVar5 = 0;
    do {
      Json::Value::Value((Value *)aiStack_58,0);
      pVVar2 = (Value *)Json::Value::operator[]((Value *)aiStack_58,"FunId");
      Json::Value::Value((Value *)&puStack_40,*(char **)(param_1 + 4));
      Json::Value::operator=(pVVar2,(Value *)&puStack_40);
      Json::Value::~Value((Value *)&puStack_40);
      pVVar2 = (Value *)Json::Value::operator[]((Value *)aiStack_58,"RegCmd");
      Json::Value::Value((Value *)&puStack_40,*(char **)(param_1 + 8));
      Json::Value::operator=(pVVar2,(Value *)&puStack_40);
      Json::Value::~Value((Value *)&puStack_40);
      pVVar2 = (Value *)Json::Value::operator[]((Value *)aiStack_58,"PauseMusic");
      Json::Value::Value((Value *)&puStack_40,*(bool *)(param_1 + 0x10));
      Json::Value::operator=(pVVar2,(Value *)&puStack_40);
      Json::Value::~Value((Value *)&puStack_40);
      pVVar2 = (Value *)Json::Value::operator[]((Value *)aiStack_58,"responser");
      Json::Value::Value((Value *)&puStack_40,*(int *)(param_1 + 0x14));
      Json::Value::operator=(pVVar2,(Value *)&puStack_40);
      Json::Value::~Value((Value *)&puStack_40);
      pVVar2 = (Value *)Json::Value::operator[]((Value *)aiStack_58,"thresholdLevel");
      Json::Value::Value((Value *)&puStack_40,*(uint *)(param_1 + 0x18));
      Json::Value::operator=(pVVar2,(Value *)&puStack_40);
      Json::Value::~Value((Value *)&puStack_40);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"cmds");
      pVVar2 = (Value *)Json::Value::operator[](pVVar2,uVar5);
      Json::Value::Value((Value *)&puStack_40,(Value *)aiStack_58);
      Json::Value::operator=(pVVar2,(Value *)&puStack_40);
      uVar5 = uVar5 + 1;
      Json::Value::~Value((Value *)&puStack_40);
      param_1 = param_1 + 0x1c;
      Json::Value::~Value((Value *)aiStack_58);
    } while (uVar5 != param_2);
  }
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_40);
  if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
    pcVar3 = "C2PService";
  }
  else {
    pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
  }
  puVar6 = puStack_40;
  ecLog(1,2,"INFO","[%s]sendCarCmds: car cmds is %s",pcVar3,puStack_40);
  iVar1 = PXCService::sendCMD(this_00,0x10470,puStack_40,uStack_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_58,(ABuffer *)(this_00 + 0x28));
    if ((iVar1 == 0) && (uVar4 = 0, aiStack_58[0] == 0x10471)) goto LAB_001035da;
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendCarCmds: recv rlyCmd failed, rlyCmdType=0x%X\n",pcVar3,aiStack_58[0])
    ;
  }
  else {
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendCarCmds: sendCMD failed",pcVar3,puVar6);
  }
  uVar4 = 0xfffffffd;
LAB_001035da:
  if (puStack_40 != auStack_38) {
    operator_delete(puStack_40);
  }
  Json::Value::~Value(aVStack_70);
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar4;
}
