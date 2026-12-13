// 功能：C2PService：发送 PhoneControlCarResult。
// 名称：sendPhoneControlCarResult
// 地址：0x105b6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendPhoneControlCarResult(char const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendPhoneControlCarResult(C2PService *this,char *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_28 [4];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10680,param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_28,(ABuffer *)(this + 0x28));
    if (iVar1 == 0) {
      uVar2 = 0;
      if (local_28[0] == 0x10681) goto LAB_00105bc4;
      ecLog(1,4,"ERROR","[C2PService]sendPhoneControlCarResult: recv wrong rly cmd=OX%X",local_28[0]
           );
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]sendPhoneControlCarResult: recv rly failed");
    }
  }
  else {
    ecLog(1,4,"ERROR","[C2PService]sendPhoneControlCarResult: sendCMD failed");
  }
  uVar2 = 0xfffffffd;
LAB_00105bc4:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar2;
}
