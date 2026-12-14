// 功能：实现 uploadNetLinkServiceInfo：处理相关业务逻辑；调用 CarbitECSDK::C2PService::uploadNetLinkServiceInfo、pthread_mutex_lock、std::__throw_system_error、Json::Value::Value、Json::Value::~Value，使用字符串 "state"，并访问全局量 DAT_0029ecec，根据条件分支处理。
// 名称：uploadNetLinkServiceInfo
// 地址：0x1065c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::uploadNetLinkServiceInfo(CarbitECSDK::ECNetLinkInfo const*) */

undefined4 __thiscall
CarbitECSDK::C2PService::uploadNetLinkServiceInfo(C2PService *this,ECNetLinkInfo *param_1)

{
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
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
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"state");
  Json::Value::Value((Value *)&local_38,(bool)*param_1);
  Json::Value::operator=(pVVar2,(Value *)&local_38);
  Json::Value::~Value((Value *)&local_38);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"netFlow");
  Json::Value::Value((Value *)&local_38,*(int *)(param_1 + 4));
  Json::Value::operator=(pVVar2,(Value *)&local_38);
  Json::Value::~Value((Value *)&local_38);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_38);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10700,local_38,local_34);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_60,(ABuffer *)(this + 0x28));
    if (iVar1 == 0) {
      uVar4 = 0;
      if (local_60[0] == -0x7ffffff0) {
        ecLog(1,3,&DAT_0029ecec,"[C2PService]uploadNetLinkServiceInfo: no support");
        goto LAB_00106688;
      }
      if (local_60[0] == 0x10701) goto LAB_00106688;
      ecLog(1,4,"ERROR","[C2PService]uploadNetLinkServiceInfo: recv wrong rly cmd=OX%X",local_60[0])
      ;
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]uploadNetLinkServiceInfo: recv rly failed");
    }
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]uploadNetLinkServiceInfo: sendCMD failed, %s",pcVar3,local_38);
  }
  uVar4 = 0xfffffffd;
LAB_00106688:
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  Json::Value::~Value(aVStack_50);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
