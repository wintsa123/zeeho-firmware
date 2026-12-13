// 功能：PXCService：处理 Recv 事件。
// 名称：onRecv
// 地址：0x11790c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXCService::onRecv() */

undefined4 __thiscall CarbitECSDK::PXCService::onRecv(PXCService *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  uint uVar6;
  undefined4 local_28;
  int local_24;

  piVar5 = *(int **)(this + 0x20);
  if (piVar5 == (int *)0x0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar4 = "PXCService";
    }
    else {
      pcVar4 = (char *)(**(code **)(*(int *)this + 0x14))();
    }
    uVar2 = 0xfffffffd;
    ecLog(1,4,"ERROR","[%s]onRecv: mSocket not initialized",pcVar4);
  }
  else {
    iVar1 = (**(code **)(*piVar5 + 0x18))(piVar5,(CmdBase *)&local_28,0x10,1);
    if (iVar1 == 0x10) {
      iVar1 = checkCMD(this,(CmdBase *)&local_28);
      if (iVar1 == 0) {
        uVar6 = local_24 - 0x10;
        if (uVar6 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = getRecvBuf(this,uVar6);
          if (iVar1 == 0) {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              pcVar4 = "PXCService";
            }
            else {
              pcVar4 = (char *)(**(code **)(*(int *)this + 0x14))(this);
            }
            ecLog(1,4,"ERROR","[%s]onRecv: getRecvBuf failed, {cmdType: 0x%X, size: %d}",pcVar4,
                  local_28,uVar6);
            return 0xfffffffd;
          }
          uVar3 = (**(code **)(**(int **)(this + 0x20) + 0x18))
                            (*(int **)(this + 0x20),iVar1,uVar6,1);
          if (uVar3 != uVar6) {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              pcVar4 = "PXCService";
            }
            else {
              pcVar4 = (char *)(**(code **)(*(int *)this + 0x14))(this);
            }
            ecLog(1,4,"ERROR","[%s]onRecv: recv failed, {cmdType: 0x%X, size: %d}",pcVar4,local_28,
                  uVar6);
            return 0xfffffffd;
          }
        }
        uVar2 = (**(code **)(*(int *)this + 0x28))(this,(CmdBase *)&local_28,iVar1,uVar6);
        recycleRecvBuf(this);
      }
      else {
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          pcVar4 = "PXCService";
        }
        else {
          pcVar4 = (char *)(**(code **)(*(int *)this + 0x14))(this);
        }
        uVar2 = 0xfffffffd;
        ecLog(1,4,"ERROR","[%s]onRecv: checkCMD error, {cmdType: 0x%X}",pcVar4,local_28);
      }
    }
    else {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar4 = "PXCService";
      }
      else {
        pcVar4 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      uVar2 = 0xfffffffd;
      ecLog(1,4,"ERROR","[%s]onRecv: recv CmdBase failed",pcVar4);
    }
  }
  return uVar2;
}
