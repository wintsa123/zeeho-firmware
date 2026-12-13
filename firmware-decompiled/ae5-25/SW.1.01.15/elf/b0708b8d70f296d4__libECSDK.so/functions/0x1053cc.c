// 功能：C2PService：发送 CustomData。
// 名称：sendCustomData
// 地址：0x1053cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendCustomData(void*, unsigned int, bool&) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendCustomData(C2PService *this,void *param_1,uint param_2,bool *param_3)

{
  int iVar1;
  char *pcVar2;
  byte bVar3;
  undefined4 uVar4;
  int local_30 [5];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10600,param_1,param_2);
  if (iVar1 == 0) {
    *param_3 = true;
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_30,(ABuffer *)(this + 0x28));
    if (iVar1 == 0) {
      uVar4 = 0;
      if (local_30[0] == 0x10601) goto LAB_00105432;
      bVar3 = 1;
    }
    else {
      bVar3 = 0;
    }
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "C2PService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendCustomData: recv rlyCmd failed, cmdType=0x%x",pcVar2,local_30[0]);
    uVar4 = 0xfffffffd;
    *param_3 = (bool)(bVar3 ^ 1);
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "C2PService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendCustomData: sendCMD failed, {cmdType=0x%X, size: %d}",pcVar2,0x10600,
          param_2);
    uVar4 = 0xfffffffd;
  }
LAB_00105432:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
