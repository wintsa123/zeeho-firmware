// 功能：C2PService：发送 NotifyOTAFtpFile。
// 名称：sendNotifyOTAFtpFile
// 地址：0x104bbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00104c36) */
/* WARNING: Removing unreachable block (ram,0x00104c38) */
/* WARNING: Removing unreachable block (ram,0x00104c3e) */
/* CarbitECSDK::C2PService::sendNotifyOTAFtpFile(char const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendNotifyOTAFtpFile(C2PService *this,char *param_1,uint param_2)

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
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    uVar3 = 0xfffffffe;
  }
  else {
    iVar1 = PXCService::sendCMD((PXCService *)this,0x104c0,param_1,param_2);
    if (iVar1 == 0) {
      iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_28,(ABuffer *)(this + 0x28));
      if (iVar1 == 0) {
        uVar3 = 0;
        if (local_28[0] == 0x104c1) goto LAB_00104c28;
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          pcVar2 = "C2PService";
        }
        else {
          pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
        }
        ecLog(1,4,"ERROR","[%s]sendNotifyOTAFtpFile: recv wrong rly cmd",pcVar2);
      }
      else {
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          pcVar2 = "C2PService";
        }
        else {
          pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
        }
        ecLog(1,4,"ERROR","[%s]sendNotifyOTAFtpFile: recv rly failed",pcVar2);
      }
    }
    else {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar2 = "C2PService";
      }
      else {
        pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendNotifyOTAFtpFile: sendCMD failed",pcVar2);
    }
    uVar3 = 0xfffffffd;
  }
LAB_00104c28:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar3;
}
