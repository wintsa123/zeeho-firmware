// 功能：cap_bprm_set_creds 回调：exec 时计算新凭据的能力：校验能力集一致性，按需读取文件 capabilities（mnt_may_suid/get_vfs_caps_from_disk），合并 permitted/inheritable 并设置 secureexec 等标志，处理错误返回。
// 名称：cap_bprm_set_creds
// 地址：0xc0503d3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cap_bprm_set_creds(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_40 [4];
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  iVar9 = DAT_c0808738;
  iVar5 = *(int *)(param_1 + 0x9c);
  iVar6 = *(int *)(*(int *)(((uint)auStack_40 & 0xffffe000) + 0xc) + 0x308);
  if ((*(uint *)(iVar6 + 0x48) & ~(*(uint *)(iVar6 + 0x28) & *(uint *)(iVar6 + 0x30))) != 0 ||
      (*(uint *)(iVar6 + 0x4c) & ~(*(uint *)(iVar6 + 0x2c) & *(uint *)(iVar6 + 0x34))) != 0) {
    warn_slowpath_null("security/commoncap.c",500);
    return -1;
  }
  *(undefined4 *)(iVar5 + 0x30) = 0;
  *(undefined4 *)(iVar5 + 0x34) = 0;
  *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) & 0xfd;
  if ((iVar9 == 0) ||
     (uVar4 = mnt_may_suid(*(undefined4 *)(*(int *)(param_1 + 0x98) + 8)), uVar4 == 0)) {
LAB_c0503dac:
    if ((*(uint *)(*(int *)(*(int *)(((uint)auStack_40 & 0xffffe000) + 0xc) + 0x308) + 0x24) & 1) ==
        0) {
      uVar8 = 0;
      uVar7 = 0;
LAB_c0503f88:
      if (*(int *)(iVar5 + 0x14) == 0) {
        uVar8 = 1;
        uVar3 = *(uint *)(iVar6 + 0x2c);
        uVar4 = *(uint *)(iVar6 + 0x44);
        uVar1 = *(uint *)(iVar6 + 0x28) | *(uint *)(iVar6 + 0x40);
        *(uint *)(iVar5 + 0x30) = uVar1;
        uVar3 = uVar3 | uVar4;
        *(uint *)(iVar5 + 0x34) = uVar3;
      }
      else {
        uVar4 = uVar7;
        if (*(int *)(iVar5 + 4) != 0) goto LAB_c0503f38;
        uVar3 = *(uint *)(iVar6 + 0x2c);
        uVar4 = *(uint *)(iVar6 + 0x44);
        uVar1 = *(uint *)(iVar6 + 0x40) | *(uint *)(iVar6 + 0x28);
        *(uint *)(iVar5 + 0x30) = uVar1;
        uVar3 = uVar3 | uVar4;
        *(uint *)(iVar5 + 0x34) = uVar3;
      }
    }
    else {
      uVar3 = *(uint *)(iVar5 + 0x34);
      uVar1 = *(uint *)(iVar5 + 0x30);
      uVar8 = 0;
      uVar7 = 0;
    }
  }
  else {
    iVar9 = get_vfs_caps_from_disk(*(undefined4 *)(*(int *)(param_1 + 0x98) + 0xc),&uStack_3c);
    if (iVar9 < 0) {
      if (iVar9 == -0x16) {
        printk(&DAT_c075e1d4,"get_file_caps",0xffffffea,*(undefined4 *)(param_1 + 0xb0));
        goto LAB_c0503fb2;
      }
      if (iVar9 != -0x3d) goto LAB_c0503fb2;
      goto LAB_c0503dac;
    }
    iVar9 = *(int *)(param_1 + 0x9c);
    uVar8 = uStack_30 & *(uint *)(iVar9 + 0x28) | uStack_38 & *(uint *)(iVar9 + 0x40);
    *(uint *)(iVar9 + 0x30) = uVar8;
    uVar7 = *(uint *)(iVar9 + 0x44) & uStack_34 | uStack_2c & *(uint *)(iVar9 + 0x2c);
    if ((uStack_38 & ~uVar8) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = -1;
    }
    *(uint *)(iVar9 + 0x34) = uVar7;
    uVar8 = uStack_3c & 1;
    if ((uStack_34 & ~uVar7) == 0) {
      if (uVar8 == 0) goto LAB_c0503f06;
      if (iVar2 != 0) goto LAB_c050405e;
    }
    else {
      if (uVar8 != 0) {
LAB_c050405e:
        iVar9 = -1;
LAB_c0503fb2:
        iVar5 = *(int *)(param_1 + 0x9c);
        *(undefined4 *)(iVar5 + 0x30) = 0;
        *(undefined4 *)(iVar5 + 0x34) = 0;
        *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) & 0xfd;
        return iVar9;
      }
LAB_c0503f06:
      uVar8 = 0;
    }
    uVar7 = uStack_3c & 0xff000000;
    if (*(int *)(*(int *)(*(int *)(((uint)auStack_40 & 0xffffe000) + 0xc) + 0x308) + 0x24) << 0x1f <
        0) {
      uVar1 = *(uint *)(iVar5 + 0x30);
      uVar3 = *(uint *)(iVar5 + 0x34);
      if (uVar7 != 0) {
        uVar7 = 1;
      }
    }
    else {
      if ((uVar7 == 0) || (uVar7 = uVar4, *(int *)(iVar5 + 4) == 0)) goto LAB_c0503f88;
      if ((*(int *)(iVar5 + 0x14) == 0) && (_DAT_c0845ebc == 0)) {
        printk(&DAT_c075e208,*(undefined4 *)(param_1 + 0xb0));
        uVar3 = *(uint *)(iVar5 + 0x34);
        uVar1 = *(uint *)(iVar5 + 0x30);
        _DAT_c0845ebc = 1;
        goto LAB_c0503dc4;
      }
LAB_c0503f38:
      uVar1 = *(uint *)(iVar5 + 0x30);
      uVar3 = *(uint *)(iVar5 + 0x34);
      uVar7 = uVar4;
    }
  }
LAB_c0503dc4:
  if ((uVar1 & ~*(uint *)(iVar6 + 0x30)) != 0 || (uVar3 & ~*(uint *)(iVar6 + 0x34)) != 0) {
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 0x740000;
  }
  if ((*(int *)(iVar6 + 4) == *(int *)(iVar5 + 0x14)) &&
     (*(int *)(iVar6 + 8) == *(int *)(iVar5 + 0x18))) {
    uVar4 = *(uint *)(iVar5 + 0x30);
    uVar1 = *(uint *)(iVar5 + 0x34);
    if (((uVar1 & ~*(uint *)(iVar6 + 0x34)) != 0 || (uVar4 & ~*(uint *)(iVar6 + 0x30)) != 0) &&
       ((*(uint *)(param_1 + 0xa0) & 0xfffffffb) != 0)) goto LAB_c0503fd8;
LAB_c0503f72:
    *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar5 + 0x14);
    *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar5 + 0x14);
    *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar5 + 0x18);
    *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 0x18);
    if (uVar7 == 0) goto LAB_c0503e12;
  }
  else {
    if ((*(uint *)(param_1 + 0xa0) & 0xfffffffb) != 0) {
      uVar7 = 1;
LAB_c0503fd8:
      iVar9 = capable(7);
      if ((iVar9 == 0) || (*(int *)(param_1 + 0xa0) << 0x1c < 0)) {
        *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar5 + 4);
        *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar5 + 8);
      }
      uVar1 = *(uint *)(iVar6 + 0x34);
      uVar4 = *(uint *)(iVar5 + 0x30) & *(uint *)(iVar6 + 0x30);
      *(uint *)(iVar5 + 0x30) = uVar4;
      uVar1 = *(uint *)(iVar5 + 0x34) & uVar1;
      *(uint *)(iVar5 + 0x34) = uVar1;
      goto LAB_c0503f72;
    }
    uVar1 = *(uint *)(iVar5 + 0x34);
    *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar5 + 0x18);
    *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 0x18);
    uVar4 = *(uint *)(iVar5 + 0x30);
    *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar5 + 0x14);
    *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar5 + 0x14);
  }
  *(undefined4 *)(iVar5 + 0x48) = 0;
  *(undefined4 *)(iVar5 + 0x4c) = 0;
LAB_c0503e12:
  uVar4 = *(uint *)(iVar5 + 0x48) | uVar4;
  uVar1 = uVar1 | *(uint *)(iVar5 + 0x4c);
  *(uint *)(iVar5 + 0x30) = uVar4;
  *(uint *)(iVar5 + 0x34) = uVar1;
  if (uVar8 == 0) {
    *(undefined4 *)(iVar5 + 0x38) = *(undefined4 *)(iVar5 + 0x48);
    *(undefined4 *)(iVar5 + 0x3c) = *(undefined4 *)(iVar5 + 0x4c);
  }
  else {
    *(undefined4 *)(iVar5 + 0x38) = *(undefined4 *)(iVar5 + 0x30);
    *(undefined4 *)(iVar5 + 0x3c) = *(undefined4 *)(iVar5 + 0x34);
  }
  if ((*(uint *)(iVar5 + 0x4c) & ~(uVar1 & *(uint *)(iVar5 + 0x2c))) == 0 &&
      (*(uint *)(iVar5 + 0x48) & ~(uVar4 & *(uint *)(iVar5 + 0x28))) == 0) {
    *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) & 0xfd | (byte)(uVar8 << 1);
    *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) & 0xffffffef;
    iVar9 = 0;
    if ((*(uint *)(iVar5 + 0x48) & ~(*(uint *)(iVar5 + 0x30) & *(uint *)(iVar5 + 0x28))) != 0 ||
        (*(uint *)(iVar5 + 0x4c) & ~(*(uint *)(iVar5 + 0x34) & *(uint *)(iVar5 + 0x2c))) != 0) {
      iVar9 = -1;
      warn_slowpath_null("security/commoncap.c",0x265);
    }
  }
  else {
    iVar9 = -1;
    warn_slowpath_null("security/commoncap.c",0x248);
  }
  return iVar9;
}
