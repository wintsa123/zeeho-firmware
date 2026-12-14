// 功能：对 VMA [address,address+size) 执行 zap：启动 mmu notifier、tlb gather、update_hiwater_rss，调用 unmap_single_vma，notifier end 并 tlb_finish_mmu。
// 名称：zap_page_range
// 地址：0xc047b950
// 组件：Linux
// 反编译器：Ghidra 12.2

void zap_page_range(uint *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  uint uStack_68;
  uint uStack_64;
  int iStack_60;
  int iStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 *puStack_44;
  undefined1 auStack_40 [36];

  uVar3 = param_2 + param_3;
  uVar4 = param_1[8];
  lru_add_drain();
  uStack_64 = (uint)(uVar3 == 0xffffffff && param_2 == 0);
  iStack_60 = 0;
  uStack_4c = 0;
  uStack_48 = 8;
  uStack_68 = uVar4;
  iStack_5c = param_2;
  uStack_58 = uVar3;
  puStack_44 = auStack_40;
  puVar1 = (undefined1 *)__get_free_pages(0x2000200);
  if (puVar1 != (undefined1 *)0x0) {
    uStack_48 = 0x400;
    puStack_44 = puVar1;
  }
  uVar2 = *(int *)(uVar4 + 0x148) + *(int *)(uVar4 + 0x144) + *(int *)(uVar4 + 0x150);
  if (*(uint *)(uVar4 + 0x4c) < uVar2) {
    *(uint *)(uVar4 + 0x4c) = uVar2;
  }
  for (; (param_1 != (uint *)0x0 && (*param_1 < uVar3)); param_1 = (uint *)param_1[2]) {
    unmap_single_vma(&uStack_68,param_1,param_2,uVar3,param_4);
  }
  if ((uStack_64 == 0) && (iStack_60 != 0)) {
    if (iStack_50 != 0) {
      v7wbi_flush_user_tlb_range(uStack_54);
      uStack_54 = 0xbf000000;
      iStack_50 = 0;
    }
  }
  else {
    DataSynchronizationBarrier(6);
    coprocessor_moveto(0xf,0,2,(uint)*(byte *)(uStack_68 + 0x160),in_cr8,in_cr7);
    DataSynchronizationBarrier(7);
  }
  free_pages_and_swap_cache(puStack_44,uStack_4c);
  uStack_4c = 0;
  if (puStack_44 == auStack_40) {
    puVar1 = (undefined1 *)__get_free_pages(0x2000200);
    if (puVar1 == (undefined1 *)0x0) {
    }
    else {
      uStack_48 = 0x400;
      puStack_44 = puVar1;
    }
    if (puStack_44 == auStack_40) {
      return;
    }
  }
  free_pages(puStack_44,0);
  return;
}
