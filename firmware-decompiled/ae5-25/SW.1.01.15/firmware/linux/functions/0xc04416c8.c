// 功能：功能未能确认；中断管理的分配路径（irq_domain_alloc_fwnode），调用 kmem_cache_alloc。
// 名称：irq_domain_alloc_fwnode
// 地址：0xc04416c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * irq_domain_alloc_fwnode(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  iVar2 = kasprintf(0x24000c0,"irqchip@%p",param_1);
  if (iVar2 == 0 || puVar1 == (undefined4 *)0x0) {
    kfree(puVar1);
    kfree(iVar2);
    return (undefined4 *)0x0;
  }
  puVar1[2] = iVar2;
  puVar1[3] = param_1;
  *puVar1 = 5;
  return puVar1;
}
