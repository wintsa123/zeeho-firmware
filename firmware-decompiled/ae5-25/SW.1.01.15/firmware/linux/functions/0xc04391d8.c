// 功能：功能未能确认；可见对 kfree、hrtimer_cancel 的调用。
// 名称：free_rt_sched_group
// 地址：0xc04391d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_rt_sched_group(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x74) == 0) {
    uVar1 = 0;
    if (*(undefined4 **)(param_1 + 0x78) == (undefined4 *)0x0) goto LAB_c04391fc;
    kfree(**(undefined4 **)(param_1 + 0x78));
  }
  else {
    hrtimer_cancel(param_1 + 0x90);
    if (*(undefined4 **)(param_1 + 0x78) != (undefined4 *)0x0) {
      kfree(**(undefined4 **)(param_1 + 0x78));
    }
  }
  if (*(undefined4 **)(param_1 + 0x74) != (undefined4 *)0x0) {
    kfree(**(undefined4 **)(param_1 + 0x74));
  }
  uVar1 = *(undefined4 *)(param_1 + 0x78);
LAB_c04391fc:
  kfree(uVar1);
  kfree(*(undefined4 *)(param_1 + 0x74));
  return;
}
