// 功能：解除FIB表共享：若表被多个命名空间共用则调用fib_trie_unmerge复制一份，再fib_table_flush_external清理外部路由并释放旧表。
// 名称：fib_unmerge
// 地址：0xc067d204
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067d212) */
/* WARNING: Removing unreachable block (ram,0xc067d264) */

undefined4 fib_unmerge(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(*(int *)(param_1 + 0x14c) + 0x3fc);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    if (piVar3[2] == 0xff) break;
    piVar3 = (int *)*piVar3;
  }
  piVar1 = (int *)fib_trie_unmerge(piVar3);
  if (piVar1 == (int *)0x0) {
    return 0xfffffff4;
  }
  if (piVar1 == piVar3) {
    return 0;
  }
  if (piVar1[2] == 0xfd) {
    *(int **)(param_1 + 0x148) = piVar1;
  }
  else if (piVar1[2] == 0xfe) {
    *(int **)(param_1 + 0x144) = piVar1;
  }
  iVar2 = *piVar3;
  *piVar1 = iVar2;
  piVar1[1] = piVar3[1];
  *(int **)piVar1[1] = piVar1;
  if (iVar2 != 0) {
    *(int **)(*piVar1 + 4) = piVar1;
  }
  piVar3[1] = 0x200;
  fib_free_table(piVar3);
  piVar3 = *(int **)(*(int *)(param_1 + 0x14c) + 0x3f8);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    if (piVar3[2] == 0xfe) break;
    piVar3 = (int *)*piVar3;
  }
  fib_table_flush_external();
  return 0;
}
