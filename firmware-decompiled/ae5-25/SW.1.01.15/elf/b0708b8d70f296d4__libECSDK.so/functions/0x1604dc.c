// 功能：实现 mDNS_DeactivateNetWake_internal：处理相关业务逻辑；调用 LogMsgWithLevel、s、mDNS_StopQuery_internal、mDNS_busy、mDNS_reentrancy，使用字符串 "mDNS_DeactivateNetWake_internal: NetworkInter…"，根据条件分支处理，包含循环遍历。
// 名称：mDNS_DeactivateNetWake_internal
// 地址：0x1604dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_DeactivateNetWake_internal(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;

  piVar2 = *(int **)(param_1 + 0x1fd4);
  if (piVar2 != param_2 && piVar2 != (int *)0x0) {
    do {
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0 && param_2 != piVar2);
  }
  if (piVar2 == (int *)0x0) {
    LogMsgWithLevel(0,
                    "mDNS_DeactivateNetWake_internal: NetworkInterfaceInfo %p not found in active list"
                    ,param_2);
    return;
  }
  if (param_2[6] < 0) {
    return;
  }
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(2,"DeactivateNetWake for %s (%#a)",(int)param_2 + 0x145a,param_2 + 0x50b);
  }
  mDNS_StopQuery_internal(param_1,param_2 + 2);
  piVar2 = param_2 + 0x9b;
  do {
    piVar3 = piVar2 + 0x99;
    if (-1 < piVar2[4]) {
      mDNS_StopQuery_internal(param_1,piVar2);
    }
    piVar2 = piVar3;
  } while (param_2 + 0x266 != piVar3);
  pcVar4 = *(code **)(param_1 + 0x3664);
  if (pcVar4 != (code *)0x0) {
    iVar1 = *(int *)(param_1 + 0x30) + 1;
    *(int *)(param_1 + 0x30) = iVar1;
    if (iVar1 != *(int *)(param_1 + 0x2c)) {
      LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                      "mDNS_DeactivateNetWake_internal",*(int *)(param_1 + 0x2c),iVar1);
      pcVar4 = *(code **)(param_1 + 0x3664);
    }
    (*pcVar4)(param_1,param_2 + 2,0);
    iVar1 = *(int *)(param_1 + 0x30);
    if (*(int *)(param_1 + 0x2c) != iVar1) {
      LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                      "mDNS_DeactivateNetWake_internal",*(int *)(param_1 + 0x2c),iVar1);
      iVar1 = *(int *)(param_1 + 0x30);
    }
    *(int *)(param_1 + 0x30) = iVar1 + -1;
  }
  param_2[6] = -1;
  param_2[0x9f] = -1;
  param_2[0x138] = -1;
  param_2[0x1d1] = -1;
  param_2[0x277] = -1;
  param_2[0x266] = 0;
  param_2[0x26b] = 0;
  param_2[0x270] = 0;
  param_2[0x278] = *(int *)(param_1 + 0xdc);
  return;
}
