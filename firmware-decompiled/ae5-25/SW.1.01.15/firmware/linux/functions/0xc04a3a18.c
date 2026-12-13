// 功能：通知 change。
// 名称：notify_change
// 地址：0xc04a3a18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int notify_change(int param_1,uint *param_2,undefined4 *param_3)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  uint uStack_30;
  uint uStack_2c;

  puVar7 = *(ushort **)(param_1 + 0x28);
  uVar5 = *param_2;
  uVar2 = *puVar7;
  if ((*(int *)(puVar7 + 0x32) == 0) && (DAT_c0834780 == '\0')) {
    DAT_c0834780 = '\x01';
    warn_slowpath_null("fs/attr.c",0xd3);
  }
  if (((uVar5 & 0x10007) != 0) && ((*(uint *)(puVar7 + 6) & 0xc) != 0)) {
    return -1;
  }
  if ((int)(uVar5 << 0xe) < 0) {
    if (*(int *)(puVar7 + 6) << 0x1c < 0) {
      return -1;
    }
    iVar3 = inode_owner_or_capable(puVar7);
    if ((iVar3 == 0) && (iVar3 = inode_permission(puVar7,2), iVar3 != 0)) {
      return iVar3;
    }
  }
  if (((int)(uVar5 << 0x1f) < 0) &&
     (((int)((uint)(ushort)param_2[1] << 0x14) < 0 || (((ushort)param_2[1] & 0x408) == 0x408)))) {
    *(uint *)(puVar7 + 6) = *(uint *)(puVar7 + 6) & 0xffffefff;
  }
  current_time(&uStack_30,puVar7);
  param_2[10] = uStack_30;
  param_2[0xb] = uStack_2c;
  if (-1 < (int)(uVar5 << 0x18)) {
    param_2[6] = uStack_30;
    param_2[7] = uStack_2c;
  }
  if (-1 < (int)(uVar5 << 0x17)) {
    param_2[8] = uStack_30;
    param_2[9] = uStack_2c;
  }
  if ((int)(uVar5 << 0x11) < 0) {
    iVar3 = cap_inode_need_killpriv(param_1);
    if (iVar3 < 0) {
      return iVar3;
    }
    if (iVar3 == 0) {
      uVar5 = *param_2 & 0xffffbfff;
      *param_2 = uVar5;
    }
  }
  if (((uVar5 & 0x1800) != 0) && ((int)(uVar5 << 0x1f) < 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04a3cd2);
    (*pcVar1)();
  }
  if (((int)(uVar5 << 0x14) < 0) && ((uVar2 & 0x800) != 0)) {
    uVar6 = *param_2 | 1;
    *param_2 = uVar6;
    *(ushort *)(param_2 + 1) = *puVar7 & 0xf7ff;
    uVar5 = uVar6;
  }
  else {
    uVar6 = *param_2;
  }
  if (((int)(uVar5 << 0x13) < 0) && ((uVar2 & 0x408) == 0x408)) {
    if ((int)(uVar5 << 0x1f) < 0) {
      uVar2 = (ushort)param_2[1];
    }
    else {
      uVar6 = uVar6 | 1;
      *param_2 = uVar6;
      uVar2 = *puVar7;
      uVar5 = uVar6;
    }
    *(ushort *)(param_2 + 1) = uVar2 & 0xfbff;
  }
  if ((uVar6 & 0xffffe7ff) == 0) {
    return 0;
  }
  if ((uVar5 & 2) == 0) {
    if ((uVar5 & 4) != 0) {
      if (param_2[3] == 0xffffffff) {
        return -0x4b;
      }
      uVar6 = *(uint *)(puVar7 + 2);
      goto joined_r0xc04a3b96;
    }
    if (*(int *)(puVar7 + 2) == -1) {
      return -0x4b;
    }
LAB_c04a3af6:
    if (*(int *)(puVar7 + 4) == -1) {
      return -0x4b;
    }
    uVar8 = 0;
  }
  else {
    if (param_2[2] == 0xffffffff) {
      return -0x4b;
    }
    if ((uVar5 & 4) == 0) goto LAB_c04a3af6;
    uVar6 = param_2[3];
joined_r0xc04a3b96:
    uVar8 = uVar5 & 4;
    if (uVar6 == 0xffffffff) {
      return -0x4b;
    }
  }
  iVar3 = *(int *)(puVar7 + 0x60);
  if ((iVar3 != 0) &&
     ((piVar4 = *(int **)(iVar3 + 0x10), piVar4 != (int *)(iVar3 + 0x10) ||
      (piVar4 != (int *)*(int *)(iVar3 + 0x14))))) {
    iVar3 = __break_lease(puVar7,0x801,4);
    if (param_3 != (undefined4 *)0x0 && iVar3 == -0xb) {
      *param_3 = puVar7;
      ihold(puVar7);
      return -0xb;
    }
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  if (*(code **)(*(int *)(puVar7 + 0xc) + 0x34) == (code *)0x0) {
    iVar3 = simple_setattr(param_1,param_2);
  }
  else {
    iVar3 = (**(code **)(*(int *)(puVar7 + 0xc) + 0x34))(param_1,param_2);
  }
  if (iVar3 != 0) {
    return iVar3;
  }
  uVar6 = 0;
  if ((uVar5 & 2) != 0) {
    uVar6 = 4;
  }
  if (uVar8 != 0) {
    uVar6 = 4;
  }
  if ((int)(uVar5 << 0x1c) < 0) {
    uVar6 = uVar6 | 2;
  }
  if ((uVar5 & 0x30) == 0x30) {
    uVar6 = uVar6 | 4;
LAB_c04a3bfe:
    if (-1 < (int)(uVar5 << 0x1f)) goto LAB_c04a3c06;
  }
  else {
    if ((int)(uVar5 << 0x1b) < 0) {
      uVar6 = uVar6 | 1;
      goto LAB_c04a3bfe;
    }
    if ((int)(uVar5 << 0x1a) < 0) {
      uVar6 = uVar6 | 2;
      goto LAB_c04a3bfe;
    }
    if (-1 < (int)(uVar5 << 0x1f)) {
      if (uVar6 == 0) {
        return 0;
      }
      goto LAB_c04a3c06;
    }
  }
  uVar6 = uVar6 | 4;
LAB_c04a3c06:
  puVar7 = *(ushort **)(param_1 + 0x28);
  if ((*puVar7 & 0xf000) == 0x4000) {
    uVar6 = uVar6 | 0x40000000;
  }
  if (param_1 == 0) {
    param_1 = _SUB_00000004;
  }
  __fsnotify_parent(0,param_1,uVar6);
  fsnotify(puVar7,uVar6,puVar7,2,0,0);
  return 0;
}
