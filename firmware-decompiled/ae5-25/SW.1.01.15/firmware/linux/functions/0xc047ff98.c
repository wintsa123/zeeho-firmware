// 功能：mmap 系统调用核心：校验 len/offset 对齐与溢出、文件权限，调用 get_unmapped_area 选地址，检查 MAP_FIXED 冲突与 may_expand_vm，最后 mmap_region 建立映射，返回地址或错误。
// 名称：do_mmap
// 地址：0xc047ff98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint do_mmap(int param_1,uint param_2,int param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint *param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  uint auStack_38 [3];
  uint uStack_2c;

  iVar7 = *(int *)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 0x178);
  *param_8 = 0;
  if (param_3 == 0) {
    return 0xffffffea;
  }
  if ((((int)(param_4 << 0x1f) < 0) &&
      (*(int *)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 0x1ac) << 9 < 0)) &&
     ((param_1 == 0 || (iVar2 = path_noexec(param_1 + 8), iVar2 == 0)))) {
    param_4 = param_4 | 4;
  }
  if ((((param_5 & 0x10) == 0) && (param_2 = param_2 & 0xfffff000, param_2 != 0)) &&
     (param_2 < _DAT_c0845ec0)) {
    param_2 = _DAT_c0845ec0 + 0xfff & 0xfffff000;
  }
  uVar1 = param_3 + 0xfffU & 0xfffff000;
  if (uVar1 == 0) {
    return 0xfffffff4;
  }
  uVar6 = param_3 + 0xfffU >> 0xc;
  if (CARRY4(uVar6,param_7)) {
    return 0xffffffb5;
  }
  if (0xfffa < *(int *)(iVar7 + 0x34)) {
    return 0xfffffff4;
  }
  if ((param_5 & 0x10) != 0 && param_2 < 0x2000) {
    return 0xffffffea;
  }
  if (0xbf000000 < uVar1) {
    return 0xfffffff4;
  }
  auStack_38[0] = param_5;
  uVar3 = get_unmapped_area_part_0(param_1,param_2,uVar1,param_7);
  if ((uVar3 & 0xfff) != 0) {
    return uVar3;
  }
  param_6 = *(uint *)(iVar7 + 0x6c) | param_6;
  uVar4 = param_6 | param_5 & 0x2900;
  uVar5 = uVar4 | param_4 & 7;
  uStack_2c = uVar5 | 0x70;
  if (((int)(param_5 << 0x12) < 0) && (iVar2 = can_do_mlock(), iVar2 == 0)) {
    return 0xffffffff;
  }
  if ((((uVar4 & 0x2000) != 0) &&
      (*(uint *)(*(int *)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 0x338) + 0x220) >> 0xc <
       uVar6 + *(int *)(iVar7 + 0x58))) && (iVar7 = capable(0xe), iVar7 == 0)) {
    return 0xfffffff5;
  }
  if (param_1 == 0) {
    if ((param_5 & 0xf) == 1) {
      if ((uVar4 & 0x100) != 0) {
        return 0xffffffea;
      }
      uStack_2c = uVar5 | 0xf8;
      param_7 = 0;
    }
    else {
      if ((param_5 & 0xf) != 2) {
        return 0xffffffea;
      }
      param_7 = uVar3 >> 0xc;
    }
LAB_c048018e:
    if ((int)(param_5 << 0x11) < 0) {
      uStack_2c = uStack_2c | 0x200000;
    }
    uVar6 = uStack_2c;
    auStack_38[0] = param_7;
    uVar3 = mmap_region(param_1,uVar3,uVar1,uStack_2c);
    if ((uVar3 < 0xfffff001) && (((int)(uVar6 << 0x12) < 0 || ((param_5 & 0x18000) == 0x8000)))) {
      *param_8 = uVar1;
    }
  }
  else {
    puVar8 = *(ushort **)(param_1 + 0x10);
    if (((*puVar8 & 0xf000) + 0xa000 & 0xd000) == 0) {
      iVar7 = 0xfff;
      uVar6 = 0xfffff000;
LAB_c04800c2:
      uVar4 = iVar7 - (uint)(uVar6 < uVar1);
      if (uVar4 >> 0xc == 0 && (uVar6 - uVar1 >> 0xc | uVar4 * 0x100000) < param_7) {
        return 0xffffffb5;
      }
    }
    else if (-1 < *(int *)(param_1 + 0x20) << 0x12) {
      uVar6 = 0xffffffff;
      iVar7 = 0;
      goto LAB_c04800c2;
    }
    if ((param_5 & 0xf) == 1) {
      if (-1 < (int)(param_4 << 0x1e)) {
        iVar7 = *(int *)(param_1 + 0x20);
        if ((*(uint *)(puVar8 + 6) & 4) == 0) {
          uStack_2c = uVar5 | 0xf8;
          if (iVar7 << 0x1e < 0) goto LAB_c0480164;
        }
        else if (iVar7 << 0x1e < 0) goto LAB_c0480200;
        uStack_2c = param_6 & 0xffffffd7 | param_5 & 0x2900 | param_4 & 7 | 0xd0;
        goto LAB_c0480164;
      }
      iVar7 = *(int *)(param_1 + 0x20);
      if ((iVar7 << 0x1e < 0) && (-1 < *(int *)(puVar8 + 6) << 0x1d)) {
        uStack_2c = uVar5 | 0xf8;
        goto LAB_c0480164;
      }
    }
    else {
      if ((param_5 & 0xf) != 2) {
        return 0xffffffea;
      }
      iVar7 = *(int *)(param_1 + 0x20);
LAB_c0480164:
      if (iVar7 << 0x1f < 0) {
        iVar7 = path_noexec(param_1 + 8);
        if (iVar7 != 0) {
          if ((int)(uStack_2c << 0x1d) < 0) {
            return 0xffffffff;
          }
          uStack_2c = uStack_2c & 0xffffffbf;
        }
        if (*(int *)(*(int *)(param_1 + 0x14) + 0x2c) == 0) {
          return 0xffffffed;
        }
        if ((int)(uStack_2c << 0x17) < 0) {
          return 0xffffffea;
        }
        goto LAB_c048018e;
      }
    }
LAB_c0480200:
    uVar3 = 0xfffffff3;
  }
  return uVar3;
}
