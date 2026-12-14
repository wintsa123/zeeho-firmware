// 功能：标记页为 mlocked：在页锁保护下设置 PG_mlocked，若此前未标记则更新 zone 的 NR_MLOCK 计数，并在页位于 LRU 时通过 isolate_lru_page/putback_lru_page 移到 unevictable 链表。
// 名称：mlock_vma_page
// 地址：0xc047d368
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mlock_vma_page(uint *param_1)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;

  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar5 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar5 = param_1;
  }
  if (-1 < (int)(*puVar5 << 0x1f)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc047d3f2);
    (*pcVar1)();
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar5 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar5 = param_1;
  }
  disableIRQinterrupts();
  uVar4 = *puVar5;
  *puVar5 = uVar4 | 0x100000;
  if (-1 < (int)(uVar4 << 0xb)) {
    piVar6 = (int *)(&DAT_c0834174 + ((int)*param_1 >> 0x1f) * -0x2e0);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      bVar2 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar2);
    *piVar6 = *piVar6 + 1;
    HintPreloadData(0xc0842434);
    do {
      ExclusiveAccess(0xc0842434);
      bVar2 = (bool)hasExclusiveAccess(0xc0842434);
    } while (!bVar2);
    _DAT_c0842434 = _DAT_c0842434 + 1;
    iVar3 = isolate_lru_page(param_1);
    if (iVar3 == 0) {
      putback_lru_page(param_1);
      return;
    }
  }
  return;
}
