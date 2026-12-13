// 功能：ECSDKImp：启动 Mirror。
// 名称：startMirror
// 地址：0xefbf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::startMirror() */

int __thiscall CarbitECSDK::ECSDKImp::startMirror(ECSDKImp *this)

{
  int iVar1;
  undefined1 *puVar2;
  int local_50;
  undefined1 *local_4c [2];
  undefined1 auStack_44 [16];
  StatisticsTool aSStack_34 [28];

  local_50 = 0;
  local_4c[0] = auStack_44;
  FUN_000ec05c((string *)local_4c,"startMirror","");
  StatisticsTool::StatisticsTool(aSStack_34,(string *)local_4c,&local_50);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_4c);
  puVar2 = local_4c[0];
  ecLog(1,2,"INFO","[ECSDKImp]startMirror begin|%s",local_4c[0]);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x34));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(int **)(this + 0x54) == (int *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]startMirror: mirror not initialized yet",puVar2);
    local_50 = -1;
  }
  else {
    local_50 = (**(code **)(**(int **)(this + 0x54) + 0xc))();
    if (local_50 == 0) {
      ecLog(1,2,"INFO","[ECSDKImp]startMirror end",puVar2);
    }
    else {
      ecLog(1,4,"ERROR","[ECSDKImp]startMirror: start failed, ret=%d",local_50);
    }
  }
  iVar1 = local_50;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x34));
  StatisticsTool::~StatisticsTool(aSStack_34);
  return iVar1;
}
