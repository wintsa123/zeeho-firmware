// 功能：注册阻塞型通知链回调：down_write 写锁下按优先级插入 notifier_block，然后 up_write 解锁返回。
// 名称：blocking_notifier_chain_register
// 地址：0xc04307ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blocking_notifier_chain_register(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (DAT_c0800804 == 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    piVar2 = (int *)(param_1 + 0xc);
    if (iVar1 != 0) {
      do {
        if (*(int *)(iVar1 + 8) < *(int *)(param_2 + 8)) break;
        piVar2 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
      } while (iVar1 != 0);
    }
    *(int *)(param_2 + 4) = iVar1;
    *piVar2 = param_2;
    return 0;
  }
  down_write();
  iVar1 = *(int *)(param_1 + 0xc);
  piVar2 = (int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    do {
      if (*(int *)(iVar1 + 8) < *(int *)(param_2 + 8)) break;
      piVar2 = (int *)(iVar1 + 4);
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0);
  }
  *(int *)(param_2 + 4) = iVar1;
  *piVar2 = param_2;
  up_write(param_1);
  return 0;
}
