// 功能：PXCService：发送 ConnectType。
// 名称：sendConnectType
// 地址：0x117c70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXCService::sendConnectType(int, int) */

undefined4 __thiscall
CarbitECSDK::PXCService::sendConnectType(PXCService *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int local_20 [4];

  iVar1 = sendCMD(this,param_1,(void *)0x0,0);
  if (iVar1 == 0) {
    iVar1 = recvCMD(this,(CmdBase *)local_20);
    if (iVar1 == 0) {
      uVar2 = 0;
      if (local_20[0] != param_2) {
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          pcVar3 = "PXCService";
        }
        else {
          pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
        }
        ecLog(1,4,"ERROR","[%s]sendConnectType: send 0x%X cmd, recv wrong rlyCmdType 0x%X",pcVar3,
              param_1,local_20[0]);
        uVar2 = 0xfffffffd;
      }
    }
    else {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar3 = "PXCService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendConnectType: recv CmdBase failed",pcVar3);
      uVar2 = 0xfffffffb;
    }
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "PXCService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendConnectType: send CmdBase failed",pcVar3);
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
