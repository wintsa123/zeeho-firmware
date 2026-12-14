// 功能：实现 uploadCarTheme：处理相关业务逻辑；调用 CarbitECSDK::PXC::uploadCarTheme、ecLog、pthread_mutex_lock、std::__throw_system_error、Json::Value::Value，使用字符串 "ERROR"，并访问全局量 LAB_00106432，根据条件分支处理。
// 名称：uploadCarTheme
// 地址：0xfd100
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::uploadCarTheme(int) */

undefined4 __thiscall CarbitECSDK::PXC::uploadCarTheme(PXC *this,int param_1)

{
  PXCService *this_00;
  int iVar1;
  Value *pVVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int aiStack_60 [4];
  Value aVStack_50 [24];
  undefined1 *puStack_38;
  uint uStack_34;
  undefined1 auStack_30 [16];

  this_00 = *(PXCService **)this;
  if (this_00 == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]uploadCarTheme: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_50,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"theme");
  Json::Value::Value((Value *)&puStack_38,param_1);
  Json::Value::operator=(pVVar2,(Value *)&puStack_38);
  Json::Value::~Value((Value *)&puStack_38);
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_38);
  puVar4 = puStack_38;
  ecLog(1,4,"ERROR","[C2PService]uploadCarTheme: sendCMD =%s",puStack_38);
  iVar1 = PXCService::sendCMD(this_00,0x10710,puStack_38,uStack_34);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_60,(ABuffer *)(this_00 + 0x28));
    if (iVar1 == 0) {
      uVar3 = 0;
      if (aiStack_60[0] == 0x10711) goto LAB_00106432;
      ecLog(1,4,"ERROR","[C2PService]uploadCarTheme: recv wrong rly cmd=OX%X",aiStack_60[0]);
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]uploadCarTheme: recv rly failed",puVar4);
    }
  }
  else {
    ecLog(1,4,"ERROR","[C2PService]uploadCarTheme: sendCMD failed",puVar4);
  }
  uVar3 = 0xfffffffd;
LAB_00106432:
  if (puStack_38 != auStack_30) {
    operator_delete(puStack_38);
  }
  Json::Value::~Value(aVStack_50);
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar3;
}
