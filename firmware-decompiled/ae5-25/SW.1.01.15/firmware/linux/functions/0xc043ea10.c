// 功能：功能未能确认；中断管理的设置路径（irq_set_percpu_devid_partition），调用 kmem_cache_alloc、irq_modify_status。
// 名称：irq_set_percpu_devid_partition
// 地址：0xc043ea10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
irq_set_percpu_devid_partition
          (uint param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (0xff < param_1) {
    return 0xffffffea;
  }
  iVar1 = param_1 * 0x8c;
  if ((iVar1 == 0x3f7f39bc) || (*(int *)(&DAT_c080c6a8 + iVar1) != 0)) {
    return 0xffffffea;
  }
  iVar2 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,0xc0842494,param_4);
  *(int *)(&DAT_c080c6a8 + iVar1) = iVar2;
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  if (param_2 == (undefined4 *)0x0) {
    param_2 = &DAT_c0800828;
  }
  *(undefined4 **)(&DAT_c080c6ac + iVar1) = param_2;
  irq_modify_status(param_1,0,0x31600);
  return 0;
}
