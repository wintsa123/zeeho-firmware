// 功能：条件注册阻塞通知链回调：若相同 notifier_block 已注册则返回 -EEXIST，否则在 down_write 保护下插入并返回 0。
// 名称：blocking_notifier_chain_cond_register
// 地址：0xc0430728
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blocking_notifier_chain_cond_register(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  down_write();
  iVar2 = *(int *)(param_1 + 0xc);
  piVar1 = (int *)(param_1 + 0xc);
  if (iVar2 == 0) {
LAB_c0430752:
    *(int *)(param_2 + 4) = iVar2;
    *piVar1 = param_2;
  }
  else if (param_2 != iVar2) {
    do {
      if (*(int *)(iVar2 + 8) < *(int *)(param_2 + 8)) goto LAB_c0430752;
      piVar1 = (int *)(iVar2 + 4);
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 == 0) goto LAB_c0430752;
    } while (param_2 != iVar2);
  }
  up_write(param_1);
  return 0;
}
