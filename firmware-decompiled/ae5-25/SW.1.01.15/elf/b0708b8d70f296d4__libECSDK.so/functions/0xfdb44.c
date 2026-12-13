// 功能：C2PService：发送 Heartbeat。
// 名称：sendHeartbeat
// 地址：0xfdb44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendHeartbeat() */

undefined4 __thiscall CarbitECSDK::C2PService::sendHeartbeat(C2PService *this)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int local_28 [5];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = PXCService::sendCMD((PXCService *)this,0x70000000,(void *)0x0,0);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_28,(ABuffer *)(this + 0x28));
    if ((iVar1 == 0) && (uVar3 = 0, local_28[0] == 0x70000001)) goto LAB_000fdb9e;
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "C2PService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendHeartbeat: recv rlyCmd failed, rlyCmdType=0x%X",pcVar2,local_28[0]);
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "C2PService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendHeartbeat: sendCMD failed, cmdType=0x%X",pcVar2,0x70000000);
  }
  uVar3 = 0xfffffffd;
LAB_000fdb9e:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar3;
}
