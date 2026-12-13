// 功能：功能未能确认；高精度定时器的取消路径（hrtimer_try_to_cancel），调用 hrtimer_active、__remove_hrtimer。
// 名称：hrtimer_try_to_cancel
// 地址：0xc0444f04
// 组件：Linux
// 反编译器：Ghidra 12.2

uint hrtimer_try_to_cancel(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = hrtimer_active();
  uVar2 = 0;
  if (iVar1 != 0) {
    disableIRQinterrupts();
    if (param_1 == *(int *)(**(int **)(param_1 + 0x24) + 4)) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = *(byte *)(param_1 + 0x28) & 1;
      if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
        __remove_hrtimer(param_1,*(undefined4 **)(param_1 + 0x24),0,
                         (undefined4 *)**(undefined4 **)(param_1 + 0x24) == &DAT_c0816600,param_4);
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
