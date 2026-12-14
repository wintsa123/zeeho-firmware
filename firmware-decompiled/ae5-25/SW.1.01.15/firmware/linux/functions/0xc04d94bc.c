// 功能：FAT 通用 ioctl：实现 GET_ATTRIBUTES/SET_ATTRIBUTES 等，读写目录项属性、更新时间、通知 fsnotify 并调用 fat_setattr 修改模式/时间。
// 名称：fat_generic_ioctl
// 地址：0xc04d94bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fat_generic_ioctl(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint extraout_r2;
  ushort uVar4;
  ushort uVar3;
  uint uVar5;
  byte bVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ushort *puVar11;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  ushort uStack_5c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  puVar7 = *(ushort **)(param_1 + 0x10);
  if (param_2 == -0x7ffb8df0) {
    down_write(puVar7 + 0x32);
    bVar6 = (byte)puVar7[-0x18];
    if ((*puVar7 & 0xf000) == 0x4000) {
      iVar1 = *(int *)(*(int *)(puVar7 + 0xe) + 600);
      bVar6 = bVar6 | 0x10;
      if (-1 < (int)((uint)*(byte *)(iVar1 + 0x79) << 0x1b)) goto LAB_c04d9534;
      uVar3 = *(ushort *)(iVar1 + 0x62);
    }
    else {
      uVar3 = *(ushort *)(*(int *)(*(int *)(puVar7 + 0xe) + 600) + 0x60);
    }
    if (((~uVar3 & 0x92) != 0) && ((*puVar7 & 0x92) == 0)) {
      bVar6 = bVar6 | 1;
    }
LAB_c04d9534:
    up_write(puVar7 + 0x32);
    iVar1 = __put_user_4(param_3,*(int *)(((uint)&uStack_78 & 0xffffe000) + 8) + -1,bVar6);
    return iVar1;
  }
  if (param_2 == -0x7ffb8ded) {
    iVar1 = __put_user_4(param_3,*(int *)(((uint)&uStack_78 & 0xffffe000) + 8) + -1,
                         *(undefined4 *)(*(int *)(*(int *)(puVar7 + 0xe) + 600) + 0x90));
    return iVar1;
  }
  if (param_2 != 0x40047211) {
    return -0x19;
  }
  uVar3 = *puVar7;
  iVar8 = *(int *)(*(int *)(puVar7 + 0xe) + 600);
  iVar1 = __get_user_4(param_3,*(int *)(((uint)&uStack_78 & 0xffffe000) + 8) + -1);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = mnt_want_write_file(param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  down_write(puVar7 + 0x32);
  uVar9 = *(uint *)(puVar7 + -0x18) & 8;
  if ((uVar3 & 0xf000) == 0x4000) {
    uVar9 = uVar9 | 0x10;
  }
  uVar10 = uVar9 | extraout_r2 & 0xe7;
  uVar5 = *(uint *)(puVar7 + -0x18) & 0xff;
  if ((*puVar7 & 0xf000) == 0x4000) {
    iVar1 = *(int *)(*(int *)(puVar7 + 0xe) + 600);
    if ((int)((uint)*(byte *)(iVar1 + 0x79) << 0x1b) < 0) {
      uVar4 = *(ushort *)(iVar1 + 0x62);
      goto LAB_c04d95d2;
    }
  }
  else {
    uVar4 = *(ushort *)(*(int *)(*(int *)(puVar7 + 0xe) + 600) + 0x60);
LAB_c04d95d2:
    if (((~uVar4 & 0x92) != 0) && ((*puVar7 & 0x92) == 0)) {
      uVar5 = uVar5 | 1;
    }
  }
  uStack_60 = 0x41;
  current_time(&uStack_68,puVar7);
  uStack_38 = uStack_68;
  uStack_34 = uStack_64;
  if ((uVar3 & 0xf000) == 0x4000) {
    if ((extraout_r2 & 1) != 0) {
      if ((int)(uVar10 << 0x1b) < 0) {
        uVar3 = 0x16d;
        if ((*(byte *)(iVar8 + 0x79) & 0x10) == 0) {
          uVar3 = 0x1ff;
        }
        goto LAB_c04d979c;
      }
      uVar4 = 0x16d;
      goto LAB_c04d9638;
    }
    uVar4 = 0x1ff;
    uVar3 = 0x1ff;
    if (-1 < (int)(uVar10 << 0x1b)) goto LAB_c04d9638;
LAB_c04d979c:
    uStack_5c = uVar3 & ~*(ushort *)(iVar8 + 0x62) | 0x4000;
  }
  else {
    uVar3 = (byte)*puVar7 | 0x1b6;
    if ((extraout_r2 & 1) != 0) {
      if (((uVar9 & 0x10) != 0) && (-1 < (int)((uint)*(byte *)(iVar8 + 0x79) << 0x1b)))
      goto LAB_c04d979c;
      uVar3 = uVar3 & 0xff6d;
    }
    uVar4 = uVar3;
    if ((uVar9 & 0x10) != 0) goto LAB_c04d979c;
LAB_c04d9638:
    uStack_5c = uVar4 & ~*(ushort *)(iVar8 + 0x60) | 0x8000;
  }
  if (uVar10 != 0x10 && *(int *)(puVar7 + 0x12) == 1) {
    iVar1 = -0x16;
    goto LAB_c04d9716;
  }
  if (((int)((uint)*(byte *)(iVar8 + 0x78) << 0x1d) < 0) && ((int)((uVar5 | uVar10) << 0x1d) < 0)) {
    iVar1 = -1;
    iVar2 = capable(9);
    if (iVar2 == 0) goto LAB_c04d9716;
  }
  iVar1 = fat_setattr(*(undefined4 *)(param_1 + 0xc),&uStack_60);
  if (iVar1 != 0) goto LAB_c04d9716;
  uVar9 = 0;
  if ((uStack_60 & 2) != 0) {
    uVar9 = 4;
  }
  if ((uStack_60 & 4) != 0) {
    uVar9 = 4;
  }
  if ((int)(uStack_60 << 0x1c) < 0) {
    uVar9 = uVar9 | 2;
  }
  if ((uStack_60 & 0x30) == 0x30) {
    uVar9 = uVar9 | 4;
LAB_c04d97aa:
    if ((int)(uStack_60 << 0x1f) < 0) {
LAB_c04d97ae:
      uVar9 = uVar9 | 4;
    }
LAB_c04d97b2:
    iVar2 = *(int *)(param_1 + 0xc);
    puVar11 = *(ushort **)(iVar2 + 0x28);
    if ((*puVar11 & 0xf000) == 0x4000) {
      uVar9 = uVar9 | 0x40000000;
    }
    if (iVar2 == 0) {
      iVar2 = _SUB_00000004;
    }
    uStack_6c = uVar9;
    __fsnotify_parent(0,iVar2);
    uStack_78 = 0;
    uStack_74 = 0;
    fsnotify(puVar11,uStack_6c,puVar11,2);
  }
  else {
    if ((int)(uStack_60 << 0x1b) < 0) {
      uVar9 = uVar9 | 1;
      goto LAB_c04d97aa;
    }
    if ((int)(uStack_60 << 0x1a) < 0) {
      uVar9 = uVar9 | 2;
      goto LAB_c04d97aa;
    }
    if ((int)(uStack_60 << 0x1f) < 0) goto LAB_c04d97ae;
    if (uVar9 != 0) goto LAB_c04d97b2;
  }
  if ((int)((uint)*(byte *)(iVar8 + 0x78) << 0x1d) < 0) {
    if ((extraout_r2 & 4) == 0) {
      uVar9 = *(uint *)(puVar7 + 6) & 0xfffffff7;
    }
    else {
      uVar9 = *(uint *)(puVar7 + 6) | 8;
    }
    *(uint *)(puVar7 + 6) = uVar9;
  }
  iVar8 = *(int *)(*(int *)(puVar7 + 0xe) + 600);
  if ((*puVar7 & 0xf000) == 0x4000) {
    if ((int)((uint)*(byte *)(iVar8 + 0x79) << 0x1b) < 0) {
      uVar3 = *(ushort *)(iVar8 + 0x62);
      goto LAB_c04d96fe;
    }
LAB_c04d9800:
    uVar10 = uVar10 & 0x2f;
  }
  else {
    uVar3 = *(ushort *)(iVar8 + 0x60);
LAB_c04d96fe:
    if ((~uVar3 & 0x92) == 0) goto LAB_c04d9800;
    uVar10 = uVar10 & 0x2e;
  }
  *(uint *)(puVar7 + -0x18) = uVar10;
  __mark_inode_dirty(puVar7,7);
LAB_c04d9716:
  up_write(puVar7 + 0x32);
  mnt_drop_write_file(param_1);
  return iVar1;
}
