// 功能：为设备设置专用唤醒中断：分配 wakeirq，修改 IRQ 状态并 request_threaded_irq，注册后标记专用并挂接设备。
// 名称：dev_pm_set_dedicated_wake_irq
// 地址：0xc058b508
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dev_pm_set_dedicated_wake_irq(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  if (param_2 < 0) {
    iVar2 = -0x16;
  }
  else {
    piVar1 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (piVar1 == (int *)0x0) {
      iVar2 = -0xc;
    }
    else {
      *piVar1 = param_1;
      piVar1[2] = param_2;
      irq_modify_status(param_2,0,0x1000);
      iVar2 = *(int *)(param_1 + 0x2c);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 8);
      }
      iVar2 = request_threaded_irq(param_2,0,0xc058b465,0x2000,iVar2,piVar1);
      if (iVar2 == 0) {
        iVar2 = dev_pm_attach_wake_irq_constprop_0(param_1,piVar1);
        if (iVar2 == 0) {
          piVar1[1] = 1;
          return 0;
        }
        free_irq(param_2,piVar1);
      }
      kfree(piVar1);
    }
  }
  return iVar2;
}
