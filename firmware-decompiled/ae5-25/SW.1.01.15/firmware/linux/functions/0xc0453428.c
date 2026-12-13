// 功能：功能未能确认；可见对 kmem_cache_alloc、synchronize_sched 的调用。
// 名称：do_init_module
// 地址：0xc0453428
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int do_init_module(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  char *apcStack_20 [3];

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (iVar1 == 0) {
    iVar2 = -0xc;
LAB_c0453522:
    *param_1 = 2;
    synchronize_sched();
    module_put(param_1);
    blocking_notifier_call_chain(&DAT_c0816d80,2,param_1);
    free_module(param_1);
    __wake_up(&DAT_c0816da8,3,0);
  }
  else {
    *(undefined4 *)(iVar1 + 8) = param_1[0x3a];
    iVar2 = *(int *)(((uint)apcStack_20 & 0xffffe000) + 0xc);
    *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xffffbfff;
    if (param_1[0x34] != 0) {
      iVar2 = do_one_initcall();
      if (iVar2 < 0) {
        kfree(iVar1);
        goto LAB_c0453522;
      }
      if (iVar2 != 0) {
        apcStack_20[0] = "do_init_module";
        printk(&DAT_c0750d94,"do_init_module",param_1 + 3,iVar2);
        dump_stack();
      }
    }
    *param_1 = 0;
    blocking_notifier_call_chain(&DAT_c0816d80,0,param_1);
    if ((*(char *)(param_1 + 0x2e) == '\0') &&
       (*(int *)(*(int *)(((uint)apcStack_20 & 0xffffe000) + 0xc) + 0xc) << 0x11 < 0)) {
      async_synchronize_full();
    }
    mutex_lock(&DAT_c0816d98);
    module_put(param_1);
    trim_init_extable(param_1);
    param_1[0x4b] = param_1 + 0x4c;
    module_arch_freeing_init(param_1);
    param_1[0x3a] = 0;
    param_1[0x3b] = 0;
    param_1[0x3d] = 0;
    iVar2 = 0;
    param_1[0x3e] = 0;
    param_1[0x3c] = 0;
    call_rcu_sched(iVar1,0xc0453195);
    mutex_unlock(&DAT_c0816d98);
    __wake_up(&DAT_c0816da8,3,0,0);
  }
  return iVar2;
}
