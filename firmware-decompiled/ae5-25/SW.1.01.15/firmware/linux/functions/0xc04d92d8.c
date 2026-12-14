// 功能：设置 FAT inode 属性：setattr_prepare 校验权限，处理 truncate 扩展/截断（inode_dio_wait、truncate_setsize、fat_truncate_blocks），更新权限与时间并标记 inode 脏。
// 名称：fat_setattr
// 地址：0xc04d92d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_setattr(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uStack_20;

  uVar8 = *param_2;
  puVar7 = *(ushort **)(param_1 + 0x28);
  iVar9 = *(int *)(*(int *)(param_1 + 0x5c) + 600);
  uStack_20 = param_4;
  if (((uVar8 & 0x10180) != 0) &&
     (*(int *)(*(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x308) + 0x1c) !=
      *(int *)(puVar7 + 2))) {
    uVar2 = *(ushort *)(iVar9 + 0x76);
    iVar3 = in_group_p(*(undefined4 *)(puVar7 + 4));
    if (iVar3 != 0) {
      uVar2 = uVar2 >> 3;
    }
    if ((uVar2 & 2) != 0) {
      *param_2 = *param_2 & 0xfffefe7f;
    }
  }
  iVar3 = setattr_prepare(param_1,param_2);
  *param_2 = uVar8;
  if (iVar3 != 0) {
    if ((int)((uint)*(byte *)(iVar9 + 0x78) << 0x1f) < 0) {
      return 0;
    }
    return iVar3;
  }
  if ((int)(uVar8 << 0x1c) < 0) {
    inode_dio_wait(puVar7);
    uVar8 = param_2[5];
    iVar3 = *(int *)(puVar7 + 0x1a);
    if ((int)((iVar3 - uVar8) - (uint)(*(uint *)(puVar7 + 0x18) < param_2[4])) < 0 ==
        (SBORROW4(iVar3,uVar8) !=
        SBORROW4(iVar3 - uVar8,(uint)(*(uint *)(puVar7 + 0x18) < param_2[4])))) {
      uVar8 = *param_2;
    }
    else {
      iVar3 = fat_cont_expand(puVar7);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (*param_2 == 8) {
        return 0;
      }
      uVar8 = *param_2 & 0xfffffff7;
      *param_2 = uVar8;
    }
  }
  if ((((int)(uVar8 << 0x1e) < 0) && (*(uint *)(iVar9 + 0x58) != param_2[2])) ||
     ((uVar5 = uVar8 << 0x1d, (int)uVar5 < 0 && (*(uint *)(iVar9 + 0x5c) != param_2[3])))) {
LAB_c04d9320:
    return (*(byte *)(iVar9 + 0x78) & 1) - 1;
  }
  if (-1 < (int)(uVar8 << 0x1f)) goto LAB_c04d93d8;
  uVar2 = (ushort)param_2[1];
  if ((uVar2 & 0x3e00) != 0) goto LAB_c04d9320;
  uVar4 = (uint)*puVar7;
  if ((uVar4 & 0xfffff000) == 0x8000) {
    uVar5 = (uint)*(ushort *)(iVar9 + 0x60);
    uVar6 = (uint)uVar2 & ~(uVar5 | 0xfffff000);
    if (((uVar4 ^ uVar6) & 0x16d) == 0) {
      iVar9 = *(int *)(*(int *)(puVar7 + 0xe) + 600);
LAB_c04d948a:
      uVar1 = *(ushort *)(iVar9 + 0x60);
LAB_c04d9492:
      if (((~uVar1 & 0x92) == 0) || ((uVar6 & 0x92) != 0)) goto LAB_c04d949e;
LAB_c04d94a8:
      *(ushort *)(param_2 + 1) = ~((ushort)~(ushort)((uVar6 << 0x14) >> 0x10) >> 4) & uVar2;
      goto LAB_c04d93d8;
    }
  }
  else {
    uVar5 = (uint)*(ushort *)(iVar9 + 0x62);
    uVar6 = (uint)uVar2 & ~(uVar5 | 0xfffff000);
    if (((uVar4 ^ uVar6) & 0x16d) == 0) {
      iVar9 = *(int *)(*(int *)(puVar7 + 0xe) + 600);
      if ((uVar4 & 0xfffff000) != 0x4000) goto LAB_c04d948a;
      if ((*(byte *)(iVar9 + 0x79) & 0x10) != 0) {
        uVar1 = *(ushort *)(iVar9 + 0x62);
        goto LAB_c04d9492;
      }
LAB_c04d949e:
      uVar5 = ~(uVar5 ^ uVar6);
      if ((uVar5 & 0x92) == 0) goto LAB_c04d94a8;
    }
  }
  uVar8 = uVar8 & 0xfffffffe;
  *param_2 = uVar8;
LAB_c04d93d8:
  if ((int)(uVar8 << 0x1c) < 0) {
    iVar9 = fat_block_truncate_page(puVar7,uVar5,param_2[4],param_2[5]);
    if (iVar9 != 0) {
      return iVar9;
    }
    down_write(puVar7 + -8);
    truncate_setsize(puVar7,extraout_r1,param_2[4],param_2[5]);
    fat_truncate_blocks(puVar7,extraout_r1_00,param_2[4],param_2[5]);
    up_write(puVar7 + -8);
  }
  setattr_copy(puVar7,param_2);
  __mark_inode_dirty(puVar7,7);
  return 0;
}
