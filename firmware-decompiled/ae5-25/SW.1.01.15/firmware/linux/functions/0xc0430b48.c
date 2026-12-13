// 功能：功能未能确认；可见对 panic、key_put 的调用。
// 名称：put_cred_rcu
// 地址：0xc0430b48
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void put_cred_rcu(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*(int *)(param_1 + -0x70) != 0) {
                    /* WARNING: Subroutine does not return */
    panic("CRED: put_cred_rcu() sees %p with usage %d\n",param_1 + -0x70,
          *(undefined4 *)(param_1 + -0x70));
  }
  key_put(*(undefined4 *)(param_1 + -0x1c));
  key_put(*(undefined4 *)(param_1 + -0x18));
  key_put(*(undefined4 *)(param_1 + -0x14));
  key_put(*(undefined4 *)(param_1 + -0x10));
  if (*(int *)(param_1 + -4) != 0) {
    piVar3 = *(int **)(param_1 + -4);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      groups_free(*(undefined4 *)(param_1 + -4));
    }
  }
  free_uid(*(undefined4 *)(param_1 + -0xc));
  kmem_cache_free(_DAT_c08384ec,param_1 + -0x70);
  return;
}
