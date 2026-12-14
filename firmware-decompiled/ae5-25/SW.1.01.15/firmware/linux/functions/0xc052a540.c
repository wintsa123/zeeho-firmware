// 功能：重置 blkcg 统计：加锁并关中断遍历该 cgroup 下所有 blkg，将各 policy 的 stat/rwstat 清零。
// 名称：blkcg_reset_stats
// 地址：0xc052a540
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc052a558) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 blkcg_reset_stats(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int *piVar6;

  mutex_lock(&DAT_c081cb24);
  disableIRQinterrupts();
  for (piVar6 = *(int **)(param_1 + 0x74); (piVar6 != (int *)0x0 && (piVar6 != (int *)0xc));
      piVar6 = (int *)*piVar6) {
    puVar3 = piVar6 + 0x13;
    do {
      puVar2 = puVar3 + 8;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar4 = puVar3 + 2;
      HintPreloadData(puVar2);
      do {
        ExclusiveAccess(puVar2);
        bVar1 = (bool)hasExclusiveAccess(puVar2);
      } while (!bVar1);
      *puVar2 = 0;
      puVar3[9] = 0;
      puVar3 = puVar4;
    } while (puVar4 != piVar6 + 0x1b);
    puVar3 = piVar6 + 0x23;
    do {
      puVar4 = puVar3;
      puVar2 = puVar4 + 8;
      *puVar4 = 0;
      puVar4[1] = 0;
      HintPreloadData(puVar2);
      do {
        ExclusiveAccess(puVar2);
        bVar1 = (bool)hasExclusiveAccess(puVar2);
      } while (!bVar1);
      *puVar2 = 0;
      puVar4[9] = 0;
      puVar3 = puVar4 + 2;
    } while (puVar4 + 2 != piVar6 + 0x2b);
    if ((piVar6[0x33] != 0) && (pcVar5 = *(code **)(_DAT_c08480a0 + 0x30), pcVar5 != (code *)0x0)) {
      (*pcVar5)(piVar6[0x33],puVar4,puVar2,pcVar5,param_4);
    }
    if ((piVar6[0x34] != 0) && (*(code **)(_DAT_c08480a4 + 0x30) != (code *)0x0)) {
      (**(code **)(_DAT_c08480a4 + 0x30))();
    }
  }
  enableIRQinterrupts();
  mutex_unlock(&DAT_c081cb24);
  return 0;
}
