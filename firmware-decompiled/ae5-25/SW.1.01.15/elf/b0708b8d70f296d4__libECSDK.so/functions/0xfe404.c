// 功能：C2PService：发送 CarRecordData。
// 名称：sendCarRecordData
// 地址：0xfe404
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendCarRecordData(void const*, int) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendCarRecordData(C2PService *this,void *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int local_28 [4];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10060,param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_28,(ABuffer *)(this + 0x28));
    if ((iVar1 == 0) && (uVar3 = 0, local_28[0] == 0x10061)) goto LAB_000fe46a;
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "C2PService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendCarRecordData: recv rlyCmd failed",pcVar2);
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "C2PService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendCarRecordData: sendCMD failed, cmdType=0x%X, length: %d",pcVar2,
          0x10060,param_2);
  }
  uVar3 = 0xfffffffd;
LAB_000fe46a:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar3;
}
