// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0001370c、FUN_00009138、FUN_0000a490、FUN_00009c18、FUN_0000e618，使用字符串 "pthread_create sched_setscheduler call failed…"，并访问全局量 DAT_00031bfe，根据条件分支处理。
// 名称：FUN_0000e2e4
// 地址：0xe2e4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000e2e4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  if (*(int *)(param_1 + 0x24) != 0) {
    local_14 = *(int *)(param_1 + 0x28);
    iVar1 = FUN_0001370c(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0x24),&local_14,local_14,
                         param_1);
    if (iVar1 == -1) {
      puVar2 = (undefined4 *)FUN_00009138();
      uVar3 = FUN_0000a490(*puVar2);
      FUN_00009c18(5,&DAT_00031bfe,"pthread_create sched_setscheduler call failed: %s",uVar3);
    }
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (param_2 != 0) {
    FUN_0000e618(param_1);
  }
  return 0;
}
