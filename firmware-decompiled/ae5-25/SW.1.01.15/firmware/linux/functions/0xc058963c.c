// 功能：获取或分配设备子系统数据：分配 subsys_data、初始化 pm_clk 并增加引用计数，返回指针。
// 名称：dev_pm_get_subsys_data
// 地址：0xc058963c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
dev_pm_get_subsys_data(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,0xc0842494,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  disableIRQinterrupts();
  piVar2 = *(int **)(param_1 + 0xbc);
  if (piVar2 == (int *)0x0) {
    *(undefined4 **)(param_1 + 0xbc) = puVar1;
    *puVar1 = 1;
    pm_clk_init(param_1);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *piVar2 = *piVar2 + 1;
  }
  enableIRQinterrupts();
  kfree(puVar1);
  return 0;
}
