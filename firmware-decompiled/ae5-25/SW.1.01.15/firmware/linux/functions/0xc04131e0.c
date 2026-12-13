// 功能：功能未能确认；可见对 v7_flush_kern_cache_all、coprocessor_moveto 的调用。
// 名称：unmap_area_sections
// 地址：0xc04131e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void unmap_area_sections(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *extraout_r1;
  int extraout_r2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 in_cr7;
  undefined4 in_cr10;
  undefined4 uStack_20;

  uVar7 = (param_2 & 0xfff00000) + param_1;
  uStack_20 = param_4;
  if (-1 < DAT_c0800818 << 0x1e) {
    v7_flush_kern_cache_all();
  }
  puVar5 = &DAT_c0404000 + ((param_1 >> 0x15) + 1) * 8;
  uVar6 = param_1;
  do {
    uVar4 = *(uint *)(puVar5 + -8);
    puVar2 = puVar5 + -8;
    iVar3 = DAT_c0818e18;
    if (uVar4 != 0) {
      *(undefined4 *)(puVar5 + -8) = 0;
      *(undefined4 *)(puVar5 + -4) = 0;
      coprocessor_moveto(0xf,0,1,puVar2,in_cr7,in_cr10);
      puVar2 = (undefined1 *)(uVar4 & 3);
      DAT_c0818e18 = DAT_c0818e18 + 1;
      iVar3 = DAT_c0818e18;
      if (puVar2 == (undefined1 *)0x1) {
        puVar2 = (undefined1 *)0x0;
        iVar1 = (uVar4 & 0xfffff000) + 0x7f000000;
        if (iVar1 != 0) {
          free_pages(iVar1,0);
          puVar2 = extraout_r1;
          iVar3 = DAT_c0818e18;
        }
      }
    }
    puVar5 = puVar5 + 8;
    uVar6 = uVar6 + 0x200000;
    DAT_c0818e18 = iVar3;
  } while (uVar6 < uVar7);
  iVar1 = *(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x17c);
  if (*(int *)(iVar1 + 0x168) != iVar3) {
    __check_vmalloc_seq(iVar1,puVar2);
    iVar3 = extraout_r2;
  }
  v7wbi_flush_kern_tlb_range(param_1,uVar7,iVar3,uStack_20);
  return;
}
