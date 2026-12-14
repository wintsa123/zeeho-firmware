// 功能：分配并初始化设备 PM QoS 约束：分配结构、初始化各链表头与 rwsem，挂到设备。
// 名称：dev_pm_qos_constraints_allocate
// 地址：0xc05898a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 dev_pm_qos_constraints_allocate(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  iVar2 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (iVar2 == 0) {
    kfree(iVar1);
    return 0xfffffff4;
  }
  __init_rwsem(iVar2,"&(n)->rwsem",&DAT_c0849814);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 0x1c) = iVar1 + 0x1c;
  *(int *)(iVar1 + 0x20) = iVar1 + 0x1c;
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)(iVar1 + 0x18) = iVar2;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 2;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x30) = 2;
  *(int *)(iVar1 + 0x38) = iVar1 + 0x38;
  *(int *)(iVar1 + 0x3c) = iVar1 + 0x38;
  disableIRQinterrupts();
  *(int *)(param_1 + 0xc4) = iVar1;
  enableIRQinterrupts();
  return 0;
}
