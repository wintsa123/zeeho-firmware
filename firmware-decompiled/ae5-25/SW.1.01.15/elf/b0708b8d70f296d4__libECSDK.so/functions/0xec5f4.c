// 功能：ECSDKImp：设置 RequestBuildNetRly。
// 名称：setRequestBuildNetRly
// 地址：0xec5f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::setRequestBuildNetRly(char const*, CarbitECSDK::EBTRequestBuildNetRly
   const*) */

int CarbitECSDK::ECSDKImp::setRequestBuildNetRly(char *param_1,EBTRequestBuildNetRly *param_2)

{
  int iVar1;
  int local_50;
  undefined1 *local_4c [2];
  undefined1 auStack_44 [16];
  StatisticsTool aSStack_34 [28];

  local_50 = 0;
  local_4c[0] = auStack_44;
  FUN_000ec05c((string *)local_4c,"setRequestBuildNetRly","");
  StatisticsTool::StatisticsTool(aSStack_34,(string *)local_4c,&local_50);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (param_1[0x5c] == '\0') {
    ecLog(1,3,&DAT_0029ecec,"[ECSDKImp]setRequestBuildNetRly: please first initialize");
    iVar1 = -1;
  }
  else {
    iVar1 = local_50;
    if (local_50 != 0) {
      ecLog(1,2,"INFO","[ECSDKImp]:setRequestBuildNetRly failed %d",local_50);
      iVar1 = local_50;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  StatisticsTool::~StatisticsTool(aSStack_34);
  return iVar1;
}
