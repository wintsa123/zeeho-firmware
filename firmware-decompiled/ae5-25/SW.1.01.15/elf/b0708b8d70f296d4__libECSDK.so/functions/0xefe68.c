// 功能：ECSDKImp：发送 BTHIDStatus。
// 名称：sendBTHIDStatus
// 地址：0xefe68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::sendBTHIDStatus(int) */

int __thiscall CarbitECSDK::ECSDKImp::sendBTHIDStatus(ECSDKImp *this,int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int local_58;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  StatisticsTool aSStack_3c [32];

  local_58 = 0;
  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,"sendBTHIDStatus","");
  StatisticsTool::StatisticsTool(aSStack_3c,(string *)local_54,&local_58);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_54);
  puVar2 = local_54[0];
  ecLog(1,2,"INFO","[ECSDKImp]sendBTHIDStatus begin|%s",local_54[0]);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  if (param_1 == 0) {
    iVar1 = -2;
  }
  else {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
      ecLog(1,4,"ERROR","[ECSDKImp]sendBTHIDStatus: pxc not initialized yet",puVar2);
      local_58 = -3;
    }
    else {
      local_58 = PXC::sendBTHIDStatus(*(PXC **)(this + 0x58),param_1);
      if (local_58 == 0) {
        ecLog(1,2,"INFO","[ECSDKImp]sendBTHIDStatus end",puVar2);
      }
      else {
        ecLog(1,4,"ERROR","[ECSDKImp]sendBTHIDStatus: failed, ret=%d",local_58);
      }
    }
    iVar1 = local_58;
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  }
  StatisticsTool::~StatisticsTool(aSStack_3c);
  return iVar1;
}
