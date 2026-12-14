// 功能：实现 uploadGPSInfo：处理相关业务逻辑；调用 CarbitECSDK::C2PService::uploadGPSInfo、pthread_mutex_lock、std::__throw_system_error、PXCService::sendCMD、PXCService::recvCMD，使用字符串 "ERROR"，并访问全局量 LAB_00105a1c，根据条件分支处理。
// 名称：uploadGPSInfo
// 地址：0x1059c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::uploadGPSInfo(void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::C2PService::uploadGPSInfo(C2PService *this,void *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_28 [4];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10660,param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_28,(ABuffer *)(this + 0x28));
    if (iVar1 == 0) {
      uVar2 = 0;
      if (local_28[0] == 0x10661) goto LAB_00105a1c;
      ecLog(1,4,"ERROR","[C2PService]uploadGPSInfo: recv wrong rly cmd=OX%X",local_28[0]);
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]uploadGPSInfo: recv rly failed");
    }
  }
  else {
    ecLog(1,4,"ERROR","[C2PService]uploadGPSInfo: sendCMD failed");
  }
  uVar2 = 0xfffffffd;
LAB_00105a1c:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar2;
}
