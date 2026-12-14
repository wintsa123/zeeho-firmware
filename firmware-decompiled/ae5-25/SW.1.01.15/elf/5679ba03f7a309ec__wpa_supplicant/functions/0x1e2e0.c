// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34，使用字符串 "disabled"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e2e0
// 地址：0x1e2e0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e2e0(int param_1,int param_2)

{
  char *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  bool bVar3;

  iVar2 = *(int *)(param_1 + 0xf4);
  if (iVar2 == param_2) {
    pcVar1 = "disabled";
    if (*(int *)(iVar2 + 0x30) == 0) {
      pcVar1 = "enabled";
    }
    FUN_00020a34(param_1,2,
                 "Network bssid config changed for the current network - within-ESS roaming %s",
                 pcVar1);
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x1a8) + 0x1d4);
    bVar3 = *(int *)(iVar2 + 0x30) != 0;
    if (bVar3) {
      iVar2 = iVar2 + 0x18;
    }
    else {
      iVar2 = 0;
    }
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001e320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x128),!bVar3,iVar2);
      return;
    }
  }
  return;
}
