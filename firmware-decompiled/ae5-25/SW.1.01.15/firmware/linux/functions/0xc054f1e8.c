// 功能：释放 clk 引用：从 core 的 clk 链表摘除，若当前速率超出限制范围则用 clk_core_set_rate_nolock 恢复，递减引用并 module_put，必要时释放 clk
// 名称：__clk_put
// 地址：0xc054f1e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clk_put(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 == (int *)0x0) {
    return;
  }
  if ((int *)0xfffff000 < param_1) {
    if (DAT_c08347e5 == '\0') {
      DAT_c08347e5 = 1;
      warn_slowpath_null("drivers/clk/clk.c",0xb54,1,param_4);
      return;
    }
    return;
  }
  clk_prepare_lock();
  iVar3 = param_1[5];
  piVar2 = (int *)param_1[6];
  *piVar2 = iVar3;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 4) = piVar2;
  }
  iVar3 = *param_1;
  param_1[5] = 0x100;
  param_1[6] = 0x200;
  if ((*(uint *)(iVar3 + 0x24) < (uint)param_1[3]) || ((uint)param_1[4] < *(uint *)(iVar3 + 0x24)))
  {
    clk_core_set_rate_nolock();
    iVar3 = *param_1;
  }
  uVar4 = *(undefined4 *)(iVar3 + 0xc);
  piVar2 = (int *)(iVar3 + 0x74);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    __clk_release(piVar2);
  }
  clk_prepare_unlock();
  module_put(uVar4);
  kfree(param_1);
  return;
}
