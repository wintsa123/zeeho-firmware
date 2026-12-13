// 功能：功能未能确认；时钟框架的注销路径（clk_notifier_unregister），调用 clk_prepare_lock、srcu_notifier_chain_unregister、cleanup_srcu_struct。
// 名称：clk_notifier_unregister
// 地址：0xc054e17c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_notifier_unregister(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  if (param_2 == 0 || param_1 == (int *)0x0) {
    uVar5 = 0xffffffea;
  }
  else {
    clk_prepare_lock();
    puVar4 = DAT_c081d5e8 + -0x1c;
    if ((undefined4 **)DAT_c081d5e8 != &DAT_c081d5e8) {
      do {
        if ((int *)*puVar4 == param_1) goto LAB_c054e1b4;
        puVar1 = puVar4 + 0x1c;
        puVar4 = (undefined4 *)*puVar1 + -0x1c;
      } while ((undefined4 **)*puVar1 != &DAT_c081d5e8);
    }
    if ((int *)*puVar4 == param_1) {
LAB_c054e1b4:
      uVar5 = srcu_notifier_chain_unregister(puVar4 + 1,param_2);
      *(int *)(*param_1 + 100) = *(int *)(*param_1 + 100) + -1;
      if (puVar4[0x1b] == 0) {
        cleanup_srcu_struct(puVar4 + 4);
        iVar2 = puVar4[0x1c];
        piVar3 = (int *)puVar4[0x1d];
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        puVar4[0x1c] = 0x100;
        puVar4[0x1d] = 0x200;
        kfree(puVar4);
      }
    }
    else {
      uVar5 = 0xfffffffe;
    }
    clk_prepare_unlock();
  }
  return uVar5;
}
