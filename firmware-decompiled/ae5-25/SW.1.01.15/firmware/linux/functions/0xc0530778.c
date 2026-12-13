// 功能：功能未能确认；可见对 kmem_cache_alloc、__netlink_kernel_create 的调用。
// 名称：uevent_net_init
// 地址：0xc0530778
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 uevent_net_init(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_2c = 1;
  uStack_28 = 1;
  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = 0xfffffff4;
  }
  else {
    iVar3 = __netlink_kernel_create(param_1,0xf,0,&uStack_2c);
    puVar2[2] = iVar3;
    if (iVar3 == 0) {
      printk(&DAT_c0761af4);
      kfree(puVar2);
      uVar4 = 0xffffffed;
    }
    else {
      mutex_lock(&DAT_c081cfa0);
      puVar1 = DAT_c081cfb0;
      DAT_c081cfb0 = puVar2;
      *puVar2 = &DAT_c081cfac;
      puVar2[1] = puVar1;
      *puVar1 = puVar2;
      mutex_unlock(&DAT_c081cfa0);
      uVar4 = 0;
    }
  }
  return uVar4;
}
