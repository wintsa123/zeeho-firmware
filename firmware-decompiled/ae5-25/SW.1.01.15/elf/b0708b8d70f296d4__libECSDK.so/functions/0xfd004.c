// 功能：PXC：发送 QueryVRTips。
// 名称：sendQueryVRTips
// 地址：0xfd004
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendQueryVRTips() */

undefined4 __thiscall CarbitECSDK::PXC::sendQueryVRTips(PXC *this)

{
  PXCService *this_00;
  int iVar1;
  undefined4 uVar2;
  int aiStack_20 [4];

  this_00 = *(PXCService **)this;
  if (this_00 == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendQueryVRTips: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = PXCService::sendCMD(this_00,0x10640,(void *)0x0,0);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_20,(ABuffer *)(this_00 + 0x28));
    if (iVar1 == 0) {
      uVar2 = 0;
      if (aiStack_20[0] == 0x10641) goto LAB_0010587c;
      ecLog(1,4,"ERROR","[C2PService]sendQueryVRTips: recv wrong rly cmd=OX%X",aiStack_20[0]);
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]sendQueryVRTips: recv rly failed");
    }
  }
  else {
    ecLog(1,4,"ERROR","[C2PService]sendQueryVRTips: sendCMD failed");
  }
  uVar2 = 0xfffffffd;
LAB_0010587c:
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar2;
}
