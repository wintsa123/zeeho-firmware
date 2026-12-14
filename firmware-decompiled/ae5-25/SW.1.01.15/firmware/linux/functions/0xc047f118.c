// 功能：进程退出时销毁地址空间：解除所有 VMA 的文件反链，unmap_vmas 清 PTE，free_pgtables 释放页表，最后删除 VMA 并释放 mmlist/anon_vma 相关资源。
// 名称：exit_mmap
// 地址：0xc047f118
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void exit_mmap(undefined4 *param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 *puStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  undefined1 auStack_30 [32];

  if (param_1[0x16] != 0) {
    puVar3 = (undefined4 *)*param_1;
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    do {
      while ((int)(puVar3[10] << 0x12) < 0) {
        munlock_vma_pages_range(puVar3,*puVar3,puVar3[1]);
        puVar3 = (undefined4 *)puVar3[2];
        if (puVar3 == (undefined4 *)0x0) goto LAB_c047f144;
      }
      puVar3 = (undefined4 *)puVar3[2];
    } while (puVar3 != (undefined4 *)0x0);
  }
LAB_c047f144:
  piVar4 = (int *)*param_1;
  if (piVar4 == (int *)0x0) {
    return;
  }
  lru_add_drain();
  flush_cache_mm(param_1);
  uStack_4c = 0;
  iStack_54 = 1;
  iStack_50 = 0;
  uStack_3c = 0;
  uStack_48 = 0xffffffff;
  uStack_38 = 8;
  puStack_58 = param_1;
  puStack_34 = auStack_30;
  puVar2 = (undefined1 *)__get_free_pages(0x2000200);
  if (puVar2 != (undefined1 *)0x0) {
    uStack_38 = 0x400;
    puStack_34 = puVar2;
  }
  unmap_vmas(&puStack_58,piVar4,0,0xffffffff);
  free_pgtables(&puStack_58,piVar4,0x2000,0);
  iVar5 = iStack_54;
  if ((iStack_54 == 0) && (iStack_50 != 0)) {
    if (iStack_40 != 0) {
      v7wbi_flush_user_tlb_range(uStack_44);
      iStack_40 = iVar5;
      uStack_44 = 0xbf000000;
    }
  }
  else {
    DataSynchronizationBarrier(6);
    coprocessor_moveto(0xf,0,2,(uint)*(byte *)(puStack_58 + 0x58),in_cr8,in_cr7);
    DataSynchronizationBarrier(7);
  }
  free_pages_and_swap_cache(puStack_34,uStack_3c);
  uStack_3c = 0;
  if (puStack_34 == auStack_30) {
    puVar2 = (undefined1 *)__get_free_pages(0x2000200);
    if (puVar2 == (undefined1 *)0x0) {
    }
    else {
      uStack_38 = 0x400;
      puStack_34 = puVar2;
    }
    if (puStack_34 == auStack_30) goto LAB_c047f1ce;
  }
  free_pages(puStack_34,0);
LAB_c047f1ce:
  iVar5 = 0;
  do {
    if (piVar4[10] << 0xb < 0) {
      iVar5 = iVar5 + ((uint)(piVar4[1] - *piVar4) >> 0xc);
    }
    piVar4 = (int *)remove_vma(piVar4);
  } while (piVar4 != (int *)0x0);
  uVar1 = -iVar5;
  bVar6 = CARRY4(_DAT_c08423a8,uVar1);
  _DAT_c08423a8 = _DAT_c08423a8 + uVar1;
  _DAT_c08423ac = _DAT_c08423ac + ((int)uVar1 >> 0x1f) + (uint)bVar6;
  return;
}
