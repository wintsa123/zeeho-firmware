// 功能：功能未能确认；可见对 dma_release_from_coherent、printk 的调用。
// 名称：sp_bootup_prot_free
// 地址：0xc04171e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc041727c) */
/* WARNING: Removing unreachable block (ram,0xc0417288) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_bootup_prot_free(void)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  if (0 < _DAT_c08362dc) {
    puVar2 = &DAT_c08059c8;
    iVar5 = 0;
    do {
      uVar3 = *(uint *)(&DAT_c08362e4 + iVar5 * 8);
      uVar6 = uVar3 + *(int *)(&DAT_c08362e0 + iVar5 * 8);
      for (; uVar3 < uVar6; uVar3 = uVar3 + 0x400000) {
        puVar4 = *(undefined4 **)(puVar2 + 0xf0);
        iVar7 = uVar3 + 0x7f000000;
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = &DAT_c0805024;
        }
        iVar1 = dma_release_from_coherent(puVar2,10,iVar7);
        if ((iVar1 == 0) && (iVar7 != 0 && (code *)puVar4[1] != (code *)0x0)) {
          (*(code *)puVar4[1])(puVar2,0x400000,iVar7,uVar3,0);
        }
      }
      iVar5 = iVar5 + 1;
      puVar2 = puVar2 + 0x160;
    } while (iVar5 < _DAT_c08362dc);
  }
  printk(&DAT_c074b114);
  return 0;
}
