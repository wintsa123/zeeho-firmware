// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 reg_get_max_bandwidth、snprintf、scnprintf，使用字符串 "%d KHz, %d KHz AUTO"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015014
// 地址：0x15014
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_00015014(int param_1)

{
  uint *puVar1;
  int param4;
  int iVar2;
  uint uVar3;
  char acStack_60 [32];
  undefined1 auStack_40 [36];

  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  iVar2 = param_1 + 0x14;
  uVar3 = 0;
  do {
    while( true ) {
      if (*(int *)(iVar2 + 0x14) << 0x14 < 0) {
        param4 = reg_get_max_bandwidth(param_1,iVar2);
        snprintf(acStack_60,0x20,"%d KHz, %d KHz AUTO",*(int *)(iVar2 + 8),param4);
      }
      else {
        snprintf(acStack_60,0x20,"%d KHz",*(int *)(iVar2 + 8));
      }
      if (*(int *)(iVar2 + 0x14) << 0x1b < 0) break;
      scnprintf(auStack_40,0x20,&_LC15);
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x1c;
      if (*(uint *)(param_1 + 8) <= uVar3) {
        return;
      }
    }
    puVar1 = (uint *)(iVar2 + 0x18);
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0x1c;
    scnprintf(auStack_40,0x20,&_LC14,*puVar1 / 1000);
  } while (uVar3 < *(uint *)(param_1 + 8));
  return;
}
