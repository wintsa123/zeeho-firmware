// 功能：初始化 u32 过滤器：分配 tc_u_proto，创建或复用根 hnode 并生成新 hnode ID，把 proto 挂到 hnode 链表，设置当前 hnode 指针并返回 0。
// 名称：u32_init
// 地址：0xc0644970
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 u32_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar5 = *(int **)(*(int *)(param_1 + 0x18) + 0x28);
  piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,*(int *)(param_1 + 0x18),param_4)
  ;
  if (piVar2 == (int *)0x0) {
    return 0xffffff97;
  }
  piVar2[5] = 0;
  piVar2[4] = piVar2[4] + 1;
  uVar1 = _DAT_c08424ac;
  if (piVar5 == (int *)0x0) {
    iVar3 = *(int *)(param_1 + 0x10);
    piVar2[1] = -0x80000000;
    piVar2[2] = iVar3;
    piVar5 = (int *)kmem_cache_alloc(uVar1,0x24080c0,0x80000000,iVar3,param_4);
    if (piVar5 == (int *)0x0) {
      kfree(piVar2);
      return 0xffffff97;
    }
    iVar3 = *(int *)(param_1 + 0x18);
    piVar5[1] = iVar3;
    *(int **)(iVar3 + 0x28) = piVar5;
  }
  else {
    iVar3 = gen_new_htid(piVar5);
    iVar4 = *(int *)(param_1 + 0x10);
    piVar2[1] = iVar3;
    piVar2[2] = iVar4;
  }
  piVar5[2] = piVar5[2] + 1;
  *piVar2 = *piVar5;
  *piVar5 = (int)piVar2;
  piVar2[3] = (int)piVar5;
  *(int **)(param_1 + 4) = piVar2;
  *(int **)(param_1 + 0x1c) = piVar5;
  return 0;
}
