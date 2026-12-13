// 功能：功能未能确认；可见对 __local_bh_enable_ip、synchronize_sched 的调用。
// 名称：xfrm_state_gc_task
// 地址：0xc068dd64
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc068dda8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void xfrm_state_gc_task(void)

{
  int *piVar1;
  int *piVar2;
  undefined1 auStack_18 [4];
  int *apiStack_14 [2];

  *(int *)(((uint)auStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_18 & 0xffffe000) + 4) + 0x200;
  apiStack_14[0] = _DAT_c084e214;
  if (_DAT_c084e214 != (int *)0x0) {
    _DAT_c084e214[1] = (int)apiStack_14;
  }
  _DAT_c084e214 = (int *)0x0;
  __local_bh_enable_ip(0xc068dd8e,0x200);
  synchronize_sched();
  piVar1 = apiStack_14[0];
  do {
    if (piVar1 == (int *)0x0) {
      return;
    }
    piVar2 = (int *)*piVar1;
    hrtimer_cancel(piVar1 + 100);
    tasklet_kill(piVar1 + 0x70);
    del_timer(piVar1 + 0x53);
    kfree(piVar1[0x41]);
    kfree(piVar1[0x3e]);
    kfree(piVar1[0x3f]);
    kfree(piVar1[0x40]);
    kfree(piVar1[0x43]);
    kfree(piVar1[0x44]);
    kfree(piVar1[0x4a]);
    kfree(piVar1[0x4e]);
    if (piVar1[0x79] != 0) {
      module_put(*(undefined4 *)(piVar1[0x79] + 0x14));
    }
    if (piVar1[0x7a] != 0) {
      module_put(*(undefined4 *)(piVar1[0x7a] + 0x14));
    }
    if (piVar1[0x7b] != 0) {
      module_put(*(undefined4 *)(piVar1[0x7b] + 0x14));
    }
    if (piVar1[0x78] != 0) {
      (**(code **)(piVar1[0x78] + 0x10))(piVar1);
      module_put(*(undefined4 *)(piVar1[0x78] + 4));
    }
    kfree(piVar1);
    piVar1 = piVar2;
  } while (piVar2 != (int *)0x0);
  return;
}
