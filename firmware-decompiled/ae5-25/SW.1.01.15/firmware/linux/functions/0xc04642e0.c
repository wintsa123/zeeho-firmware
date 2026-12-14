// 功能：创建 mempool：按 node 分配 pool 结构与元素数组，初始化 waitqueue，并按 min_nr 预先填充对象；任一分配失败则销毁已建部分返回 NULL。
// 名称：mempool_create_node
// 地址：0xc04642e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * mempool_create_node(int param_1,code *param_2,int param_3,int param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if ((int)(param_5 << 0x1f) < 0) {
    piVar1 = (int *)__kmalloc(0x20,param_5 | 0x8000);
  }
  else {
    piVar1 = (int *)kmem_cache_alloc(_DAT_c08424ac);
  }
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar2 = __kmalloc(param_1 << 2,param_5);
  piVar1[2] = iVar2;
  if (iVar2 == 0) {
    kfree(piVar1);
  }
  else {
    *piVar1 = param_1;
    piVar1[3] = param_4;
    __init_waitqueue_head(piVar1 + 6,"&pool->wait",&DAT_c0842300);
    piVar1[4] = (int)param_2;
    piVar1[5] = param_3;
    if (*piVar1 <= piVar1[1]) {
      return piVar1;
    }
    iVar2 = (*param_2)(param_5,piVar1[3]);
    while (iVar2 != 0) {
      iVar3 = piVar1[1];
      if (*piVar1 <= iVar3) {
        remove_element_part_0();
        return piVar1;
      }
      piVar1[1] = iVar3 + 1;
      *(int *)(piVar1[2] + iVar3 * 4) = iVar2;
      if (*piVar1 <= piVar1[1]) {
        return piVar1;
      }
      iVar2 = (*(code *)piVar1[4])(param_5,piVar1[3]);
    }
    mempool_destroy(piVar1);
  }
  return (int *)0x0;
}
