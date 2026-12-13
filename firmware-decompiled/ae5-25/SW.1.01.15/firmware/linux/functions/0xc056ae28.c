// 功能：功能未能确认；可见对 gckHARDWARE_SetPowerManagementState、free_irq 的调用。
// 名称：gckGALDEVICE_Stop
// 地址：0xc056ae28
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int gckGALDEVICE_Stop(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return -1;
  }
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = gckHARDWARE_SetPowerManagementState(*(undefined4 *)(*(int *)(param_1 + 4) + 0xc),1);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (*(int *)(param_1 + 0xb8) != 0) {
      free_irq(*(undefined4 *)(param_1 + 0xac),param_1);
      *(undefined4 *)(param_1 + 0xb8) = 0;
    }
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0xbc) != 0) {
      free_irq(*(undefined4 *)(param_1 + 0xb0),param_1);
      iVar1 = *(int *)(param_1 + 8);
      *(undefined4 *)(param_1 + 0xbc) = 0;
    }
    iVar1 = gckHARDWARE_SetPowerManagementState(*(undefined4 *)(iVar1 + 0xc),1);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 0xc0) == 0)) {
    iVar1 = *(int *)(param_1 + 0xf4);
  }
  else {
    free_irq(*(undefined4 *)(param_1 + 0xb4),param_1);
    *(undefined4 *)(param_1 + 0xc0) = 0;
    iVar1 = *(int *)(param_1 + 0xf4);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xf8);
  }
  else {
    *(undefined4 *)(param_1 + 0x100) = 1;
    up(param_1 + 0xd0);
    kthread_stop(*(undefined4 *)(param_1 + 0xc4));
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    iVar1 = *(int *)(param_1 + 0xf8);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xfc);
  }
  else {
    *(undefined4 *)(param_1 + 0x100) = 1;
    up(param_1 + 0xdc);
    kthread_stop(*(undefined4 *)(param_1 + 200));
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    iVar1 = *(int *)(param_1 + 0xfc);
  }
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x100) = 1;
    up(param_1 + 0xe8);
    kthread_stop(*(undefined4 *)(param_1 + 0xcc));
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  return 0;
}
