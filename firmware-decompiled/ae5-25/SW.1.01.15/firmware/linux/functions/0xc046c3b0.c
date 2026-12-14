// 功能：根据 vma 是否可回收把页加入活动 LRU 或 unevictable 链表，检查页映射与 mlock 状态。
// 名称：lru_cache_add_active_or_unevictable
// 地址：0xc046c3b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lru_cache_add_active_or_unevictable(uint *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  byte in_Q;

  uVar3 = *(uint *)(param_2 + 0x28) & 0x10046400;
  if (uVar3 != 0x2000) {
    uVar4 = param_1[5];
    iVar2 = uVar4 << 0x1f;
    if (iVar2 < 0) {
      puVar5 = (uint *)(uVar4 - 1);
    }
    else {
      puVar5 = param_1;
    }
    disableIRQinterrupts();
    *puVar5 = *puVar5 | 0x40;
    __lru_cache_add(param_1,(uint)(byte)((iVar2 < 0) << 4 | (iVar2 == 0) << 3 |
                                         ((uVar4 & 2) != 0) << 2 | SBORROW4(uVar3,0x2000) << 1 |
                                        in_Q) << 0x1b);
    return;
  }
  uVar3 = param_1[5];
  iVar2 = uVar3 << 0x1f;
  if (iVar2 < 0) {
    puVar5 = (uint *)(uVar3 - 1);
  }
  else {
    puVar5 = param_1;
  }
  iVar2 = (uint)(byte)((iVar2 < 0) << 4 | (iVar2 == 0) << 3 | ((uVar3 & 2) != 0) << 2 | in_Q) <<
          0x1b;
  disableIRQinterrupts();
  uVar3 = *puVar5;
  *puVar5 = uVar3 | 0x100000;
  if (-1 < (int)(uVar3 << 0xb)) {
    piVar6 = (int *)(&DAT_c0834174 + ((int)*param_1 >> 0x1f) * -0x2e0);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    HintPreloadData(0xc0842434);
    do {
      ExclusiveAccess(0xc0842434);
      bVar1 = (bool)hasExclusiveAccess(0xc0842434);
      if (bVar1) {
        _DAT_c0842434 = _DAT_c0842434 + 1;
      }
      iVar2 = 0;
    } while (!bVar1);
  }
  add_page_to_unevictable_list(param_1,iVar2);
  return;
}
