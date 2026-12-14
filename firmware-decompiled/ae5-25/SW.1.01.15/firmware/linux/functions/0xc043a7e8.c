// 功能：分配 cpuacct cgroup：分配 cpuusage 等 percpu 计数并初始化根计数，任何一步失败则释放已分配资源并返回错误。
// 名称：cpuacct_css_alloc
// 地址：0xc043a7e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * cpuacct_css_alloc(int param_1)

{
  undefined *puVar1;
  int iVar2;

  if (param_1 == 0) {
    return &DAT_c0809e08;
  }
  puVar1 = (undefined *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (puVar1 == (undefined *)0x0) {
    return (undefined *)0xfffffff4;
  }
  iVar2 = __alloc_percpu(0x10,8);
  *(int *)(puVar1 + 0x68) = iVar2;
  if (iVar2 != 0) {
    iVar2 = __alloc_percpu(0x50,8);
    *(int *)(puVar1 + 0x6c) = iVar2;
    if (iVar2 != 0) {
      return puVar1;
    }
    free_percpu(*(undefined4 *)(puVar1 + 0x68));
  }
  kfree(puVar1);
  return (undefined *)0xfffffff4;
}
