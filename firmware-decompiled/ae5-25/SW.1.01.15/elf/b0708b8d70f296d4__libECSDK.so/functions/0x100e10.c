// 功能：C2PService：发送 BulkDataToPhone。
// 名称：sendBulkDataToPhone
// 地址：0x100e10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendBulkDataToPhone(void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendBulkDataToPhone(C2PService *this,void *param_1,uint param_2)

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
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10340,param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_28,(ABuffer *)(this + 0x28));
    if ((iVar1 == 0) && (uVar3 = 0, local_28[0] == 0x10341)) goto LAB_00100e7a;
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "C2PService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendBulkDataToPhone: recv rlyCmd failed, cmdType=0x%x",pcVar2,local_28[0]
         );
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "C2PService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendBulkDataToPhone: sendCMD failed, {cmdType=0x%X, size: %d}",pcVar2,
          0x10340,param_2);
  }
  uVar3 = 0xfffffffd;
LAB_00100e7a:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar3;
}
