// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：srcu_notifier_chain_register
// 地址：0xc0430900
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 srcu_notifier_chain_register(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (DAT_c0800804 == 0) {
    iVar1 = *(int *)(param_1 + 0x68);
    piVar2 = (int *)(param_1 + 0x68);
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
  mutex_lock();
  iVar1 = *(int *)(param_1 + 0x68);
  piVar2 = (int *)(param_1 + 0x68);
  if (iVar1 != 0) {
    do {
      if (*(int *)(iVar1 + 8) < *(int *)(param_2 + 8)) break;
      piVar2 = (int *)(iVar1 + 4);
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0);
  }
  *(int *)(param_2 + 4) = iVar1;
  *piVar2 = param_2;
  mutex_unlock(param_1);
  return 0;
}
