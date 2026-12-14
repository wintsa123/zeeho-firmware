// 功能：实现 uploadCarTheme：处理相关业务逻辑；调用 CarbitECSDK::C2PService::uploadCarTheme、pthread_mutex_lock、std::__throw_system_error、Json::Value::Value、Json::Value::~Value，使用字符串 "theme"，并访问全局量 LAB_00106432，根据条件分支处理。
// 名称：uploadCarTheme
// 地址：0x106398
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::uploadCarTheme(int) */

undefined4 __thiscall CarbitECSDK::C2PService::uploadCarTheme(C2PService *this,int param_1)

{
  int iVar1;
  Value *pVVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int local_60 [4];
  Value aVStack_50 [24];
  undefined1 *local_38;
  uint local_34;
  undefined1 auStack_30 [16];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_50,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"theme");
  Json::Value::Value((Value *)&local_38,param_1);
  Json::Value::operator=(pVVar2,(Value *)&local_38);
  Json::Value::~Value((Value *)&local_38);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_38);
  puVar4 = local_38;
  ecLog(1,4,"ERROR","[C2PService]uploadCarTheme: sendCMD =%s",local_38);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10710,local_38,local_34);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_60,(ABuffer *)(this + 0x28));
    if (iVar1 == 0) {
      uVar3 = 0;
      if (local_60[0] == 0x10711) goto LAB_00106432;
      ecLog(1,4,"ERROR","[C2PService]uploadCarTheme: recv wrong rly cmd=OX%X",local_60[0]);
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
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  Json::Value::~Value(aVStack_50);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar3;
}
