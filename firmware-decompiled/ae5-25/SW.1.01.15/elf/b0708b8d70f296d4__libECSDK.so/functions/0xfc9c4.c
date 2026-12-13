// 功能：PXC：发送 BulkDataToPhone。
// 名称：sendBulkDataToPhone
// 地址：0xfc9c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendBulkDataToPhone(void const*, unsigned int) */

undefined4 __thiscall CarbitECSDK::PXC::sendBulkDataToPhone(PXC *this,void *param_1,uint param_2)

{
  PXCService *this_00;
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int aiStack_28 [4];

  this_00 = *(PXCService **)this;
  if (this_00 == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendBulkDataToPhone: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = PXCService::sendCMD(this_00,0x10340,param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_28,(ABuffer *)(this_00 + 0x28));
    if ((iVar1 == 0) && (uVar3 = 0, aiStack_28[0] == 0x10341)) goto LAB_00100e7a;
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar2 = "C2PService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendBulkDataToPhone: recv rlyCmd failed, cmdType=0x%x",pcVar2,
          aiStack_28[0]);
  }
  else {
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar2 = "C2PService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendBulkDataToPhone: sendCMD failed, {cmdType=0x%X, size: %d}",pcVar2,
          0x10340,param_2);
  }
  uVar3 = 0xfffffffd;
LAB_00100e7a:
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar3;
}
