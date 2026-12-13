// 功能：功能未能确认；可见对 kmem_cache_alloc、dev_pm_attach_wake_irq_constprop_0 的调用。
// 名称：dev_pm_set_wake_irq
// 地址：0xc058b598
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dev_pm_set_wake_irq(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  if (param_2 < 0) {
    iVar3 = -0x16;
  }
  else {
    puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (puVar1 == (undefined4 *)0x0) {
      iVar3 = -0xc;
    }
    else {
      *puVar1 = param_1;
      puVar1[2] = param_2;
      iVar2 = dev_pm_attach_wake_irq_constprop_0(param_1,puVar1);
      iVar3 = 0;
      if (iVar2 != 0) {
        kfree(puVar1);
        return iVar2;
      }
    }
  }
  return iVar3;
}
