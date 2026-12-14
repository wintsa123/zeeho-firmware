// 功能：把一组页面临时映射到 vmalloc 空间：优先从 per-cpu vmap_block 分配虚拟地址并建立 PTE，否则新建 vmap_block/vmap_area 并挂入 vmap_block_queue；返回起始虚拟地址或 NULL。
// 名称：vm_map_ram
// 地址：0xc04833d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint vm_map_ram(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;

  uVar11 = param_2 * 0x1000;
  if (param_2 < 0x21) {
    if (0x20000 < uVar11) goto LAB_c04835c0;
    if (uVar11 == 0) {
      warn_slowpath_null("mm/vmalloc.c",0x3d5);
      iVar12 = 0;
      uVar4 = 0;
      goto LAB_c0483436;
    }
    uVar9 = 0x20 - LZCOUNT(uVar11 - 1 >> 0xc);
    piVar6 = DAT_c0818c90;
    if ((int **)DAT_c0818c90 != &DAT_c0818c90) {
      do {
        uVar5 = piVar6[-4];
        if (uVar5 >> (uVar9 & 0xff) != 0) {
          uVar4 = *(int *)piVar6[-5] + (0x400 - uVar5) * 0x1000;
          uVar7 = _DAT_c0842508 + 0x800000U & 0xff800000;
          if (*(int *)piVar6[-5] - uVar7 >> 0x16 != uVar4 - uVar7 >> 0x16) {
                    /* WARNING: Subroutine does not return */
            vunmap_page_range_part_0();
          }
          iVar12 = uVar5 - (1 << (uVar9 & 0xff));
          piVar6[-4] = iVar12;
          if (iVar12 == 0) {
            piVar8 = (int *)piVar6[1];
            iVar12 = *piVar6;
            *(int **)(iVar12 + 4) = piVar8;
            *piVar8 = iVar12;
            piVar6[1] = 0x200;
          }
          if (uVar4 != 0) goto LAB_c048342a;
          break;
        }
        piVar6 = (int *)*piVar6;
      } while ((int **)piVar6 != &DAT_c0818c90);
    }
    puVar2 = (uint *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
    if (puVar2 == (uint *)0x0) {
      return 0;
    }
    puVar3 = (uint *)alloc_vmap_area_constprop_0
                               (0x400000,0x400000,_DAT_c0842508 + 0x800000U & 0xff800000,0xff800000,
                                0x24000c0);
    if ((uint *)0xfffff000 < puVar3) {
      kfree(puVar2);
      return 0;
    }
    uVar4 = radix_tree_preload(0x24000c0);
    if (uVar4 == 0) {
      uVar5 = 1 << (uVar9 & 0xff);
      uVar4 = *puVar3;
      uVar9 = _DAT_c0842508 + 0x800000;
      *puVar2 = (uint)puVar3;
      if (0x3ff < uVar5) {
LAB_c04835c0:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc04835c0);
        (*pcVar1)();
      }
      puVar2[1] = 0x400 - uVar5;
      puVar2[2] = 0;
      puVar10 = puVar2 + 5;
      puVar2[4] = 0;
      puVar2[5] = (uint)puVar10;
      puVar2[6] = (uint)puVar10;
      puVar2[3] = 0x400;
      iVar12 = __radix_tree_insert(&DAT_c0818c88,*puVar3 - (uVar9 & 0xff800000) >> 0x16,0,puVar2);
      if (iVar12 != 0) goto LAB_c04835c0;
      puVar2[5] = (uint)&DAT_c0818c90;
      puVar2[6] = (uint)DAT_c0818c94;
      *DAT_c0818c94 = (uint)puVar10;
      DAT_c0818c94 = puVar10;
    }
    else {
      kfree(puVar2);
      __free_vmap_area(puVar3);
LAB_c048342a:
    }
    if (0xfffff000 < uVar4) {
      return 0;
    }
    iVar12 = uVar11 + uVar4;
  }
  else {
    puVar2 = (uint *)alloc_vmap_area_constprop_0
                               (uVar11,0x1000,_DAT_c0842508 + 0x800000U & 0xff800000,0xff800000,
                                0x24000c0);
    if ((uint *)0xfffff000 < puVar2) {
      return 0;
    }
    uVar4 = *puVar2;
    iVar12 = uVar11 + uVar4;
  }
LAB_c0483436:
  iVar12 = vmap_page_range_noflush(uVar4,iVar12,param_4,param_1);
  if (DAT_c0800818 << 0x1e < 0) {
    DataSynchronizationBarrier(10);
  }
  else {
    v7_flush_kern_cache_all();
  }
  if (iVar12 < 0) {
    vm_unmap_ram(uVar4,param_2);
    return 0;
  }
  return uVar4;
}
