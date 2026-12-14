// 功能：执行 munmap：校验地址长度与 VMA 边界，必要时 split_vma 切出待解除段，detach_vmas_to_be_unmapped、unmap_region 解除映射并回收页表，remove_vma_list 释放 VMA 并更新统计。
// 名称：do_munmap
// 地址：0xc047ee54
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int do_munmap(uint *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puStack_2c;

  if ((((param_2 & 0xfff) != 0 || 0xbf000000 < param_2) || (0xbf000000 - param_2 < param_3)) ||
     (uVar6 = param_3 + 0xfff & 0xfffff000, uVar6 == 0)) {
    return -0x16;
  }
  puVar1 = (uint *)find_vma();
  if (puVar1 == (uint *)0x0) {
    return 0;
  }
  uVar6 = uVar6 + param_2;
  if (uVar6 <= *puVar1) {
    return 0;
  }
  if (*puVar1 < param_2) {
    if ((uVar6 < puVar1[1]) && (0xfff9 < (int)param_1[0xd])) {
      return -0xc;
    }
    iVar2 = __split_vma_constprop_0(puVar1,param_2,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    puVar3 = (uint *)find_vma(param_1,uVar6);
    if (((puVar3 != (uint *)0x0) && (*puVar3 < uVar6)) &&
       (iVar2 = __split_vma_constprop_0(puVar3,uVar6,1), iVar2 != 0)) {
      return iVar2;
    }
LAB_c047eefa:
    puVar3 = (uint *)puVar1[2];
    if ((param_1[0x16] != 0) && (puVar3 != (uint *)0x0)) {
LAB_c047f010:
      puVar8 = puVar3;
      do {
        if (uVar6 <= *puVar8) break;
        if ((int)(puVar8[10] << 0x12) < 0) {
          param_1[0x16] = param_1[0x16] - (puVar8[1] - *puVar8 >> 0xc);
          munlock_vma_pages_range(puVar8,*puVar8,puVar8[1]);
        }
        puVar8 = (uint *)puVar8[2];
      } while (puVar8 != (uint *)0x0);
      if (puVar1 == (uint *)0x0) goto LAB_c047f056;
    }
    puStack_2c = puVar1 + 2;
  }
  else {
    puVar1 = (uint *)puVar1[3];
    puVar3 = (uint *)find_vma(param_1,uVar6);
    if (((puVar3 != (uint *)0x0) && (*puVar3 < uVar6)) &&
       (iVar2 = __split_vma_constprop_0(puVar3,uVar6,1), iVar2 != 0)) {
      return iVar2;
    }
    if (puVar1 != (uint *)0x0) goto LAB_c047eefa;
    puVar3 = (uint *)*param_1;
    if ((param_1[0x16] != 0) && (puVar3 != (uint *)0x0)) goto LAB_c047f010;
LAB_c047f056:
    puVar1 = (uint *)0x0;
    puStack_2c = param_1;
  }
  puVar3[3] = 0;
  puVar8 = puVar3;
  do {
    puVar7 = puVar8;
    __vma_rb_erase(puVar7,param_1 + 1);
    param_1[0xd] = param_1[0xd] - 1;
    puVar8 = (uint *)puVar7[2];
    if (puVar8 == (uint *)0x0) {
      *puStack_2c = 0;
      uVar4 = 0;
      if (puVar1 != (uint *)0x0) {
        uVar4 = puVar1[1];
      }
      param_1[8] = uVar4;
      goto LAB_c047ef50;
    }
  } while (*puVar8 < uVar6);
  *puStack_2c = (uint)puVar8;
  puVar8[3] = (uint)puVar1;
  vma_gap_update(puVar8);
LAB_c047ef50:
  puVar7[2] = 0;
  uVar4 = param_1[2];
  param_1[2] = uVar4 + 1;
  param_1[3] = param_1[3] + (uint)(0xfffffffe < uVar4);
  iVar2 = 0;
  unmap_region(param_1,puVar3,puVar1,param_2,uVar6);
  uVar6 = param_1[0x15];
  if (param_1[0x14] < uVar6) {
    param_1[0x14] = uVar6;
  }
  while( true ) {
    uVar4 = puVar3[10];
    uVar5 = puVar3[1] - *puVar3 >> 0xc;
    if ((uVar4 & 0x100000) != 0) {
      iVar2 = iVar2 + uVar5;
    }
    param_1[0x15] = uVar6 - uVar5;
    if ((uVar4 & 0x106) == 4) {
      param_1[0x19] = param_1[0x19] - uVar5;
      puVar3 = (uint *)remove_vma(puVar3);
    }
    else {
      if ((int)(uVar4 << 0x17) < 0) {
        param_1[0x1a] = param_1[0x1a] - uVar5;
      }
      else if ((uVar4 & 0x10a) == 2) {
        param_1[0x18] = param_1[0x18] - uVar5;
      }
      puVar3 = (uint *)remove_vma(puVar3);
    }
    if (puVar3 == (uint *)0x0) break;
    uVar6 = param_1[0x15];
  }
  uVar6 = -iVar2;
  _DAT_c08423ac = _DAT_c08423ac + ((int)uVar6 >> 0x1f) + (uint)CARRY4(_DAT_c08423a8,uVar6);
  _DAT_c08423a8 = _DAT_c08423a8 + uVar6;
  return 0;
}
