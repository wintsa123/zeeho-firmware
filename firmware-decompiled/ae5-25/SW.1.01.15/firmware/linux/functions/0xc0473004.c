// 功能：设置 shmem inode 属性：校验属性修改，处理大小变更、seals 与 truncate、写入时间与 ACL chmod。
// 名称：shmem_setattr
// 地址：0xc0473004
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int shmem_setattr(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  undefined4 uVar9;
  bool bVar10;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;

  puVar8 = *(ushort **)(param_1 + 0x28);
  iVar1 = setattr_prepare();
  if (iVar1 != 0) {
    return iVar1;
  }
  if (((*puVar8 & 0xf000) != 0x8000) || (iVar1 = *param_2 << 0x1c, -1 < iVar1)) goto LAB_c04730f2;
  uVar6 = *(uint *)(puVar8 + 0x18);
  iVar7 = *(int *)(puVar8 + 0x1a);
  uVar4 = param_2[4];
  iVar5 = param_2[5];
  if ((int)((iVar5 - iVar7) - (uint)(uVar4 < uVar6)) < 0 ==
      (SBORROW4(iVar5,iVar7) != SBORROW4(iVar5 - iVar7,(uint)(uVar4 < uVar6)))) {
    if ((int)((iVar7 - iVar5) - (uint)(uVar6 < uVar4)) < 0 !=
        (SBORROW4(iVar7,iVar5) != SBORROW4(iVar7 - iVar5,(uint)(uVar6 < uVar4)))) {
      iVar1 = *(int *)(puVar8 + -0x14);
      goto LAB_c0473052;
    }
    if (iVar7 != iVar5 || uVar6 != uVar4) goto LAB_c04731c8;
  }
  else {
    iVar1 = *(int *)(puVar8 + -0x14);
    if (iVar1 << 0x1e < 0) {
      return -1;
    }
    if ((int)((iVar7 - iVar5) - (uint)(uVar6 < uVar4)) < 0 ==
        (SBORROW4(iVar7,iVar5) != SBORROW4(iVar7 - iVar5,(uint)(uVar6 < uVar4)))) {
LAB_c04731c8:
      if (*(int *)(puVar8 + -0x12) << 10 < 0) {
        *(uint *)(puVar8 + 0x18) = uVar4;
        *(int *)(puVar8 + 0x1a) = iVar5;
        current_time(&uStack_30,puVar8);
        *(undefined4 *)(puVar8 + 0x20) = uStack_30;
        *(int *)(puVar8 + 0x22) = iStack_2c;
        *(undefined4 *)(puVar8 + 0x24) = uStack_30;
        *(int *)(puVar8 + 0x26) = iStack_2c;
        iVar1 = iStack_2c;
        goto LAB_c0473128;
      }
    }
    else {
LAB_c0473052:
      if (iVar1 << 0x1d < 0) {
        return -1;
      }
      if (*(int *)(puVar8 + -0x12) << 10 < 0) {
        *(uint *)(puVar8 + 0x18) = uVar4;
        *(int *)(puVar8 + 0x1a) = iVar5;
        current_time(&uStack_30,puVar8);
        *(undefined4 *)(puVar8 + 0x20) = uStack_30;
        *(int *)(puVar8 + 0x22) = iStack_2c;
        *(undefined4 *)(puVar8 + 0x24) = uStack_30;
        *(int *)(puVar8 + 0x26) = iStack_2c;
        goto LAB_c04730f2;
      }
    }
    iVar1 = iVar5 + (uint)(0xfffff000 < uVar4);
    iStack_3c = iVar7 + (uint)(0xfffff000 < uVar6);
    uVar2 = uVar4 + 0xfff >> 0xc | iVar1 * 0x100000;
    iVar1 = iVar1 >> 0xc;
    uStack_40 = uVar6 + 0xfff >> 0xc | iStack_3c * 0x100000;
    iStack_3c = iStack_3c >> 0xc;
    if ((int)((iStack_3c - iVar1) - (uint)(uStack_40 < uVar2)) < 0 ==
        (SBORROW4(iStack_3c,iVar1) != SBORROW4(iStack_3c - iVar1,(uint)(uStack_40 < uVar2)))) {
      if ((int)((iVar1 - iStack_3c) - (uint)(uVar2 < uStack_40)) < 0 !=
          (SBORROW4(iVar1,iStack_3c) != SBORROW4(iVar1 - iStack_3c,(uint)(uVar2 < uStack_40)))) {
        uVar2 = uVar2 - uStack_40;
        bVar10 = CARRY4(_DAT_c08423a8,uVar2);
        _DAT_c08423a8 = _DAT_c08423a8 + uVar2;
        _DAT_c08423ac = _DAT_c08423ac + ((int)uVar2 >> 0x1f) + (uint)bVar10;
      }
    }
    else {
      uStack_40 = uVar2 - uStack_40;
      uVar9 = *(undefined4 *)(*(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc) + 0x178);
      uVar3 = cap_vm_enough_memory(uVar9);
      iVar1 = __vm_enough_memory(uVar9,uStack_40,uVar3);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    *(uint *)(puVar8 + 0x18) = uVar4;
    *(int *)(puVar8 + 0x1a) = iVar5;
    current_time(&uStack_30,puVar8);
    *(undefined4 *)(puVar8 + 0x20) = uStack_30;
    *(int *)(puVar8 + 0x22) = iStack_2c;
    *(undefined4 *)(puVar8 + 0x24) = uStack_30;
    *(int *)(puVar8 + 0x26) = iStack_2c;
    iVar1 = iStack_2c;
    if ((int)((iVar7 - iVar5) - (uint)(uVar6 < uVar4)) < 0 !=
        (SBORROW4(iVar7,iVar5) != SBORROW4(iVar7 - iVar5,(uint)(uVar6 < uVar4)))) goto LAB_c04730f2;
  }
LAB_c0473128:
  uVar2 = ~(~(uVar4 - 1 >> 0xc) << 0xc);
  uStack_38 = uVar2 + 1;
  iStack_34 = iVar5 + -1 + (uint)(uVar4 != 0) + (uint)(0xfffffffe < uVar2);
  if ((int)((iStack_34 - iVar7) - (uint)(uStack_38 < uVar6)) < 0 ==
      (SBORROW4(iStack_34,iVar7) != SBORROW4(iStack_34 - iVar7,(uint)(uStack_38 < uVar6)))) {
    if (*(int *)(puVar8 + -0x10) != 0) {
      uStack_50 = 0xffffffff;
      uStack_4c = 0xffffffff;
      shmem_truncate_range(puVar8,0xffffffff,uVar4,iVar5);
    }
  }
  else {
    uStack_48 = 1;
    uStack_50 = 0;
    uStack_4c = 0;
    unmap_mapping_range(*(undefined4 *)(puVar8 + 0x10),iVar1,uStack_38,iStack_34);
    if (*(int *)(puVar8 + -0x10) != 0) {
      uStack_50 = 0xffffffff;
      uStack_4c = 0xffffffff;
      shmem_truncate_range(puVar8,0xffffffff,uVar4,iVar5);
    }
    uStack_48 = 1;
    uStack_50 = 0;
    uStack_4c = 0;
    unmap_mapping_range(*(undefined4 *)(puVar8 + 0x10),1,uStack_38,iStack_34);
  }
LAB_c04730f2:
  setattr_copy(puVar8,param_2);
  if (*param_2 << 0x1f < 0) {
    iVar1 = posix_acl_chmod(puVar8,*puVar8);
    return iVar1;
  }
  return 0;
}
