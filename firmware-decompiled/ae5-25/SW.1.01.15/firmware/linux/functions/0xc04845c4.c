// 功能：功能未能确认；可见对 __fdget、CARRY4 的调用。
// 名称：sys_fadvise64_64
// 地址：0xc04845c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sys_fadvise64_64(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                uint param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  ushort *puVar11;
  uint uStack_38;
  int iStack_34;

  uVar1 = __fdget();
  uVar9 = uVar1 & 0xfffffffc;
  if (uVar9 == 0) {
    return 0xfffffff7;
  }
  puVar11 = *(ushort **)(uVar9 + 0x10);
  if ((*puVar11 & 0xf000) == 0x1000) {
    uVar7 = 0xffffffe3;
    goto LAB_c048470e;
  }
  piVar10 = *(int **)(uVar9 + 0x8c);
  uVar3 = param_6 >> 0x1f;
  if (piVar10 == (int *)0x0) {
    uVar3 = 1;
  }
  if (uVar3 == 0) {
    uVar3 = param_3 + param_5;
    iVar4 = param_4 + param_6 + CARRY4(param_3,param_5);
    if ((int)((iVar4 - param_6) - (uint)(uVar3 < param_5)) < 0 ==
        (SBORROW4(iVar4,param_6) != SBORROW4(iVar4 - param_6,(uint)(uVar3 < param_5))) &&
        (param_5 != 0 || param_6 != 0)) {
      uStack_38 = uVar3 - 1;
      iStack_34 = iVar4 + -1 + (uint)(uVar3 != 0);
    }
    else {
      uStack_38 = 0xffffffff;
      iStack_34 = -1;
    }
    if (*piVar10 == 0) {
      switch(param_7) {
      case 0:
        puVar5 = &DAT_c0818a00;
        goto switchD_c0484666_caseD_0;
      case 1:
        goto switchD_c0484666_caseD_1;
      case 2:
        puVar5 = &DAT_c0818a00;
        goto switchD_c0484666_caseD_2;
      case 3:
        goto switchD_c0484666_caseD_3;
      case 4:
switchD_c0484730_caseD_4:
        puVar5 = &DAT_c0818a00;
LAB_c0484678:
        pcVar6 = *(code **)(*(int *)(puVar5 + 0x30) + 0x10);
        if (pcVar6 == (code *)0x0) {
          uVar3 = **(uint **)(puVar5 + 0x80) & 1;
        }
        else {
          uVar3 = (*pcVar6)(*(undefined4 *)(*(int *)(puVar5 + 0x30) + 0x14),1);
        }
        if (uVar3 == 0) {
          __filemap_fdatawrite_range(piVar10,iStack_34,param_3,param_4,uStack_38,iStack_34,0);
        }
        uVar8 = param_3 + 0xfff >> 0xc | (param_4 + (uint)(0xfffff000 < param_3)) * 0x100000;
        uVar3 = uStack_38 >> 0xc | iStack_34 << 0x14;
        if (((uStack_38 & 0xfff) != 0xfff) &&
           (iStack_34 != *(int *)(puVar11 + 0x1a) + -1 + (uint)(*(int *)(puVar11 + 0x18) != 0) ||
            uStack_38 != *(int *)(puVar11 + 0x18) - 1U)) {
          if (uVar3 == 0) goto switchD_c0484666_caseD_5;
          uVar3 = uVar3 - 1;
        }
        if ((uVar8 <= uVar3) &&
           (uVar2 = invalidate_mapping_pages(piVar10,uVar8,uVar3), uVar2 < (1 - uVar8) + uVar3)) {
          lru_add_drain_all();
          invalidate_mapping_pages(piVar10,uVar8,uVar3);
        }
      case 5:
        goto switchD_c0484666_caseD_5;
      }
    }
    else {
      iVar4 = *(int *)(*piVar10 + 0x1c);
      if (iVar4 == DAT_c08009fc) {
        I_BDEV();
        puVar5 = (undefined *)blk_get_backing_dev_info();
        switch(param_7) {
        case 0:
switchD_c0484666_caseD_0:
          iVar4 = *(int *)(puVar5 + 8);
          break;
        case 1:
switchD_c0484666_caseD_1:
          *(uint *)(uVar9 + 0x20) = *(uint *)(uVar9 + 0x20) | 0x1000;
          uVar7 = 0;
          goto LAB_c048470e;
        case 2:
switchD_c0484666_caseD_2:
          iVar4 = *(int *)(puVar5 + 8) << 1;
          break;
        case 3:
switchD_c0484666_caseD_3:
          uVar3 = param_3 >> 0xc | param_4 << 0x14;
          uVar7 = 0;
          iVar4 = (1 - uVar3) + (uStack_38 >> 0xc | iStack_34 << 0x14);
          if (iVar4 == 0) {
            iVar4 = -1;
          }
          force_page_cache_readahead(piVar10,uVar9,uVar3,iVar4);
          goto LAB_c048470e;
        case 4:
          if (*piVar10 == 0) goto switchD_c0484730_caseD_4;
          iVar4 = *(int *)(*piVar10 + 0x1c);
switchD_c0484666_caseD_4:
          if (iVar4 == DAT_c08009fc) {
            I_BDEV();
            puVar5 = (undefined *)blk_get_backing_dev_info();
          }
          else {
            puVar5 = *(undefined **)(iVar4 + 0x70);
          }
          goto LAB_c0484678;
        case 5:
switchD_c0484666_caseD_5:
          uVar7 = 0;
          goto LAB_c048470e;
        default:
          goto switchD_c0484666_default;
        }
        *(int *)(uVar9 + 0x5c) = iVar4;
        *(uint *)(uVar9 + 0x20) = *(uint *)(uVar9 + 0x20) & 0xffffefff;
        uVar7 = 0;
        goto LAB_c048470e;
      }
      puVar5 = *(undefined **)(iVar4 + 0x70);
      switch(param_7) {
      case 0:
        goto switchD_c0484666_caseD_0;
      case 1:
        goto switchD_c0484666_caseD_1;
      case 2:
        goto switchD_c0484666_caseD_2;
      case 3:
        goto switchD_c0484666_caseD_3;
      case 4:
        goto switchD_c0484666_caseD_4;
      case 5:
        goto switchD_c0484666_caseD_5;
      }
    }
  }
switchD_c0484666_default:
  uVar7 = 0xffffffea;
LAB_c048470e:
  if ((int)(uVar1 << 0x1f) < 0) {
    fput(uVar9);
    return uVar7;
  }
  return uVar7;
}
