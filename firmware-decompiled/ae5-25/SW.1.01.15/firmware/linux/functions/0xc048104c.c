// 功能：功能未能确认；可见对 down_write_killable、do_munmap 的调用。
// 名称：sys_mremap
// 地址：0xc048104c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * sys_mremap(byte *param_1,int param_2,int param_3,uint param_4,byte *param_5)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  bool bVar11;
  byte *pbStack_40;
  byte *pbStack_3c;
  byte bStack_31;
  int iStack_30;
  int aiStack_2c [2];

  iStack_30 = 0;
  iVar8 = *(int *)(*(int *)(((uint)&pbStack_40 & 0xffffe000) + 0xc) + 0x178);
  bStack_31 = 0;
  if ((param_4 == 2) || (((uint)param_1 & 0xfff) != 0 || (param_4 & 0xfffffffc) != 0)) {
LAB_c048135c:
    return &DAT_ffffffea;
  }
  uVar7 = param_3 + 0xfffU & 0xfffff000;
  uVar9 = param_2 + 0xfffU & 0xfffff000;
  if (uVar7 == 0) goto LAB_c048135c;
  iVar1 = down_write_killable(iVar8 + 0x38);
  if (iVar1 != 0) {
    return (byte *)0xfffffffc;
  }
  if ((int)(param_4 << 0x1e) < 0) {
    bVar11 = uVar7 == 0xbf000000;
    if (uVar7 < 0xbf000001) {
      bVar11 = ((uint)param_5 & 0xfff) == 0;
    }
    uVar10 = *(undefined4 *)(*(int *)(((uint)&pbStack_40 & 0xffffe000) + 0xc) + 0x178);
    aiStack_2c[0] = iVar1;
    if (((bVar11) && (param_5 <= (byte *)(-0x41000000 - uVar7))) &&
       ((param_1 + uVar9 <= param_5 || (param_5 + uVar7 <= param_1)))) {
      pbVar3 = (byte *)do_munmap(uVar10,param_5,uVar7);
      if (pbVar3 == (byte *)0x0) {
        if (uVar9 < uVar7) {
          uVar4 = uVar9;
        }
        else {
          pbVar3 = (byte *)do_munmap(uVar10,param_1 + uVar7,uVar9 - uVar7);
          if (pbVar3 != (byte *)0x0 && uVar9 != uVar7) goto LAB_c0481130;
          uVar4 = uVar7;
        }
        pbVar2 = (byte *)vma_to_resize(param_1,uVar4,uVar7,aiStack_2c);
        if (pbVar2 < (byte *)0xfffff001) {
          if ((*(uint *)(pbVar2 + 0x28) & 0x80) == 0) {
            pbStack_40 = &DAT_00000010;
          }
          else {
            pbStack_40 = &DAT_00000011;
          }
          pbVar3 = (byte *)get_unmapped_area(*(int *)(pbVar2 + 0x50),param_5,uVar7,
                                             *(int *)(pbVar2 + 0x4c) +
                                             ((uint)((int)param_1 - *(int *)pbVar2) >> 0xc));
          uVar6 = (uint)pbVar3 & 0xfff;
          if (uVar6 == 0) {
            pbStack_40 = param_5;
            pbStack_3c = &bStack_31;
            pbVar3 = (byte *)move_vma(pbVar2,param_1,uVar4,uVar7);
            uVar6 = (uint)pbVar3 & 0xfff;
            if (uVar6 == 0) goto LAB_c0481138;
          }
          uVar4 = -aiStack_2c[0];
          bVar11 = CARRY4(_DAT_c08423a8,uVar4);
          _DAT_c08423a8 = _DAT_c08423a8 + uVar4;
          _DAT_c08423ac = _DAT_c08423ac + ((int)uVar4 >> 0x1f) + (uint)bVar11;
        }
        else {
          uVar6 = (uint)pbVar2 & 0xfff;
          pbVar3 = pbVar2;
        }
      }
      else {
LAB_c0481130:
        uVar6 = (uint)pbVar3 & 0xfff;
      }
      if (uVar6 == 0) goto LAB_c0481138;
    }
    else {
      pbVar3 = &DAT_ffffffea;
    }
  }
  else {
    if (uVar7 <= uVar9) {
      pbVar3 = (byte *)do_munmap(iVar8,param_1 + uVar7,uVar9 - uVar7);
      if (pbVar3 == (byte *)0x0 || uVar9 == uVar7) {
        up_write(*(int *)(*(int *)(((uint)&pbStack_40 & 0xffffe000) + 0xc) + 0x178) + 0x38);
        return param_1;
      }
      goto LAB_c0481130;
    }
    pbVar2 = (byte *)vma_to_resize(param_1,uVar9,uVar7,&iStack_30);
    if ((byte *)0xfffff000 < pbVar2) {
      pbVar3 = pbVar2;
      goto LAB_c04811d8;
    }
    uVar4 = *(uint *)(pbVar2 + 4);
    if (uVar9 == uVar4 - (int)param_1) {
      uVar6 = uVar7 - uVar9;
      if ((CARRY4(uVar4,uVar6)) ||
         ((*(uint **)(pbVar2 + 8) != (uint *)0x0 && (**(uint **)(pbVar2 + 8) < uVar4 + uVar6))))
      goto LAB_c04810e2;
      pbStack_40 = &DAT_00000010;
      uVar4 = get_unmapped_area(0,*(int *)pbVar2,(uVar4 + uVar6) - *(int *)pbVar2);
      pbVar3 = (byte *)(uVar4 & 0xfff);
      if (pbVar3 != (byte *)0x0) goto LAB_c04810e2;
      pbStack_40 = pbVar3;
      pbStack_3c = pbVar3;
      iVar1 = __vma_adjust(pbVar2,*(int *)pbVar2,param_1 + uVar7,*(int *)(pbVar2 + 0x4c));
      if (iVar1 == 0) {
        vm_stat_account(iVar8,*(int *)(pbVar2 + 0x28),uVar6 >> 0xc);
        if (*(int *)(pbVar2 + 0x28) << 0x12 < 0) {
          bStack_31 = 1;
          *(uint *)(iVar8 + 0x58) = *(int *)(iVar8 + 0x58) + (uVar6 >> 0xc);
          param_5 = param_1;
        }
        pbVar3 = param_1;
        goto LAB_c0481138;
      }
    }
    else {
LAB_c04810e2:
      if ((int)(param_4 << 0x1f) < 0) {
        pbStack_40 = (byte *)((*(uint *)(pbVar2 + 0x28) & 0xff) >> 7);
        pbVar3 = (byte *)get_unmapped_area(*(int *)(pbVar2 + 0x50),0,uVar7,
                                           *(int *)(pbVar2 + 0x4c) +
                                           ((uint)((int)param_1 - *(int *)pbVar2) >> 0xc));
        param_5 = pbVar3;
        if (((uint)pbVar3 & 0xfff) == 0) {
          pbStack_3c = &bStack_31;
          pbStack_40 = pbVar3;
          pbVar3 = (byte *)move_vma(pbVar2,param_1,uVar9,uVar7);
          goto LAB_c0481130;
        }
        goto LAB_c04811d8;
      }
    }
    pbVar3 = &DAT_fffffff4;
  }
LAB_c04811d8:
  uVar4 = -iStack_30;
  bVar11 = CARRY4(_DAT_c08423a8,uVar4);
  _DAT_c08423a8 = _DAT_c08423a8 + uVar4;
  _DAT_c08423ac = ((int)uVar4 >> 0x1f) + _DAT_c08423ac + (uint)bVar11;
  bStack_31 = 0;
LAB_c0481138:
  up_write(*(int *)(*(int *)(((uint)&pbStack_40 & 0xffffe000) + 0xc) + 0x178) + 0x38);
  if (uVar9 < uVar7) {
    bVar5 = bStack_31 & 1;
  }
  else {
    bVar5 = 0;
  }
  if (bVar5 == 0) {
    return pbVar3;
  }
  __mm_populate(param_5 + uVar9,uVar7 - uVar9,1);
  return pbVar3;
}
