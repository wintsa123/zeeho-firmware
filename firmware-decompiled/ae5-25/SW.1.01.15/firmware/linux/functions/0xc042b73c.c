// 功能：分配并初始化 worker：从 worker 缓存取对象，初始化工作链表头、当前工作指针、flags 与任务字段，失败返回空。
// 名称：alloc_worker.constprop.0
// 地址：0xc042b73c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alloc_worker_constprop_0
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0,param_3,0xc0842494,param_4);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 0x18) = iVar1 + 0x18;
    *(int *)(iVar1 + 4) = iVar1;
    *(int *)(iVar1 + 0x1c) = iVar1 + 0x18;
    *(int *)(iVar1 + 0x28) = iVar1 + 0x28;
    *(int *)(iVar1 + 0x2c) = iVar1 + 0x28;
    *(undefined4 *)(iVar1 + 0x34) = 8;
  }
  return;
}
