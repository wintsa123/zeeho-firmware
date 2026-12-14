// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 warn_slowpath_null、call_rcu_sched、kfree，使用字符串 "net/wireless/scan.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015d5c
// 地址：0x15d5c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_00015d5c(int param_1)

{
  int iVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x30) != 0) {
    warn_slowpath_null("net/wireless/scan.c",0x4f);
    return;
  }
  if ((*(int *)(param_1 + 0x54) != 0) && (*(int *)(param_1 + 0x5c) == 0)) {
    call_rcu_sched(*(int *)(param_1 + 0x54) + 8,8);
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    call_rcu_sched(*(int *)(param_1 + 0x58) + 8,8);
  }
  if ((int *)(param_1 + 8) != *(int **)(param_1 + 8)) {
    piVar2 = *(int **)(param_1 + 0xc);
    iVar1 = *(int *)(param_1 + 8);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(undefined4 *)(param_1 + 8) = 0x100;
    *(undefined4 *)(param_1 + 0xc) = 0x200;
  }
  kfree(param_1);
  return;
}
