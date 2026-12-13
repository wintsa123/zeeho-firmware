// 功能：功能未能确认；可见对 dma_alloc_from_coherent、printk 的调用。
// 名称：sp_bootup_prot_alloc
// 地址：0xc04170e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04171c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_bootup_prot_alloc(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined *puVar5;
  uint *puVar6;
  uint uVar7;
  int iStack_3c;
  uint uStack_30;
  int aiStack_2c [2];

  if (0 < _DAT_c08362dc) {
    puVar5 = &DAT_c08059c8;
    puVar6 = (uint *)&DAT_c08362e4;
    iStack_3c = 0;
    do {
      uVar2 = puVar6[-1];
      uVar7 = *puVar6;
      if (uVar2 != 0) {
        uVar4 = 0;
        do {
          puVar3 = *(undefined4 **)(puVar5 + 0xf0);
          if (puVar3 == (undefined4 *)0x0) {
            puVar3 = &DAT_c0805024;
          }
          iVar1 = dma_alloc_from_coherent(puVar5,0x400000,&uStack_30,aiStack_2c);
          if (iVar1 == 0) {
            if ((code *)*puVar3 == (code *)0x0) goto LAB_c04171cc;
            iVar1 = (*(code *)*puVar3)(puVar5,0x400000,&uStack_30,0x24000c0,0);
          }
          else {
            iVar1 = aiStack_2c[0];
          }
          if (iVar1 == 0) {
LAB_c04171cc:
            printk(&DAT_c074b0d4,0x400000);
            return 1;
          }
          uVar4 = uVar4 + 0x400000;
          if ((uVar2 + uVar7 < uStack_30 || uStack_30 < uVar7) || (iVar1 != uStack_30 + 0x7f000000))
          {
            printk(&DAT_c074b0bc,uStack_30,iVar1);
          }
        } while (uVar4 < puVar6[-1]);
      }
      puVar5 = puVar5 + 0x160;
      puVar6 = puVar6 + 2;
      iStack_3c = iStack_3c + 1;
    } while (iStack_3c < _DAT_c08362dc);
  }
  printk(&DAT_c074b0f8);
  return 0;
}
