// 功能：PXC：发送 CarRecordData。
// 名称：sendCarRecordData
// 地址：0xfc588
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendCarRecordData(void const*, int) */

undefined4 __thiscall CarbitECSDK::PXC::sendCarRecordData(PXC *this,void *param_1,int param_2)

{
  PXCService *this_00;
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int aiStack_28 [4];

  this_00 = *(PXCService **)this;
  if (this_00 == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendCarRecordData: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = PXCService::sendCMD(this_00,0x10060,param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_28,(ABuffer *)(this_00 + 0x28));
    if ((iVar1 == 0) && (uVar3 = 0, aiStack_28[0] == 0x10061)) goto LAB_000fe46a;
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar2 = "C2PService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendCarRecordData: recv rlyCmd failed",pcVar2);
  }
  else {
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar2 = "C2PService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendCarRecordData: sendCMD failed, cmdType=0x%X, length: %d",pcVar2,
          0x10060,param_2);
  }
  uVar3 = 0xfffffffd;
LAB_000fe46a:
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar3;
}
