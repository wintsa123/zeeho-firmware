// 功能：功能未能确认；可见对 sp_bootup_prot_get_device、printk 的调用。
// 名称：sp_get_devive_by_pool
// 地址：0xc04164f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined *
sp_get_devive_by_pool(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;

  if (param_1 == 1) {
    puVar1 = (undefined *)sp_bootup_prot_get_device(0);
    return puVar1;
  }
  if (param_1 == 0) {
    return &DAT_c0805798;
  }
  printk(&DAT_c074ab5c,"sp_get_devive_by_pool",param_1,param_4,param_4);
  return (undefined *)0x0;
}
