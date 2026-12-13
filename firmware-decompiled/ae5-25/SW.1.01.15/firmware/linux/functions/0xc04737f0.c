// 功能：功能未能确认；可见对 radix_tree_next_chunk、_cond_resched 的调用。
// 名称：shmem_partial_swap_usage
// 地址：0xc04737f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int shmem_partial_swap_usage(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_28 [4];
  uint uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;

  iVar4 = 0;
  uStack_24 = 0;
  uStack_20 = param_2;
LAB_c047384c:
  do {
    puVar1 = (uint *)radix_tree_next_chunk(param_1 + 4,&uStack_24,0);
    if (puVar1 == (uint *)0x0) {
LAB_c047385a:
      return iVar4 << 0xc;
    }
    while( true ) {
      if (param_3 <= uStack_24) goto LAB_c047385a;
      if ((*puVar1 & 3) == 1) break;
      if ((int)(*puVar1 << 0x1e) < 0) {
        iVar4 = iVar4 + 1;
      }
      if (*(int *)((uint)auStack_28 & 0xffffe000) << 0x1e < 0) {
        _cond_resched();
        uStack_1c = 0;
        uStack_20 = uStack_24 + 1;
        goto LAB_c047384c;
      }
      iVar2 = uStack_20 - uStack_24;
      do {
        iVar2 = iVar2 + -1;
        uVar3 = uStack_24 + 1;
        if (iVar2 < 1) goto LAB_c047384c;
        puVar1 = puVar1 + 1;
        uStack_24 = uVar3;
      } while (*puVar1 == 0);
      if (puVar1 == (uint *)0x0) goto LAB_c047384c;
    }
    uStack_20 = uStack_24;
    uStack_1c = 0;
  } while( true );
}
