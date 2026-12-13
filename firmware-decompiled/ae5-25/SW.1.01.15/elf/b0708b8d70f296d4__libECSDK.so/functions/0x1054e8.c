// 功能：C2PService：发送 GetPageList。
// 名称：sendGetPageList
// 地址：0x1054e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendGetPageList() */

undefined4 __thiscall CarbitECSDK::C2PService::sendGetPageList(C2PService *this)

{
  int iVar1;
  undefined4 uVar2;
  int local_20 [4];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10610,(void *)0x0,0);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_20,(ABuffer *)(this + 0x28));
    if (iVar1 == 0) {
      uVar2 = 0;
      if (local_20[0] == 0x10611) goto LAB_00105538;
      ecLog(1,4,"ERROR","[C2PService]sendGetPageList: recv wrong rly cmd=OX%X",local_20[0]);
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]sendGetPageList: recv rly failed");
    }
  }
  else {
    ecLog(1,4,"ERROR","[C2PService]sendGetPageList: sendCMD failed");
  }
  uVar2 = 0xfffffffd;
LAB_00105538:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar2;
}
