// 功能：功能未能确认；可见对 __fdget、arm_copy_from_user 的调用。
// 名称：sys_copy_file_range
// 地址：0xc04936a0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_copy_file_range(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,
                        undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uint auStack_58 [2];
  uint uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint auStack_38 [5];

  uVar1 = __fdget();
  uVar9 = uVar1 & 0xfffffffc;
  if (uVar9 == 0) {
    return 0xfffffff7;
  }
  uVar2 = __fdget(param_3);
  uVar10 = uVar2 & 0xfffffffc;
  if (uVar10 == 0) {
    uVar8 = 0xfffffff7;
    goto LAB_c04937e0;
  }
  if (param_2 == 0) {
    auStack_38[0] = *(uint *)(uVar9 + 0x30);
    auStack_38[1] = *(int *)(uVar9 + 0x34);
    if (param_4 != 0) {
LAB_c0493710:
      puVar6 = *(uint **)(((uint)auStack_58 & 0xffffe000) + 8);
      puVar4 = (uint *)(param_4 + 8);
      puVar5 = puVar4;
      if (param_4 < 0xfffffff8) {
        puVar5 = (uint *)((int)puVar4 + (-1 - (int)puVar6));
      }
      if (param_4 < 0xfffffff8 && puVar4 <= puVar6) {
        puVar6 = (uint *)0x0;
      }
      if (puVar6 == (uint *)0x0) {
        iVar3 = arm_copy_from_user(auStack_38 + 2,param_4,8);
        if (iVar3 == 0) goto LAB_c0493742;
        puVar5 = auStack_38 + 2;
        puVar4 = (uint *)((8 - iVar3) + (int)puVar5);
      }
      else {
        puVar4 = auStack_38 + 2;
        iVar3 = 8;
      }
      goto LAB_c049381a;
    }
LAB_c0493806:
    auStack_38[2] = *(uint *)(uVar10 + 0x30);
    auStack_38[3] = *(int *)(uVar10 + 0x34);
LAB_c0493742:
    uStack_44 = param_6;
    uStack_48 = param_5;
    auStack_58[0] = uVar10;
    uStack_50 = auStack_38[2];
    iStack_4c = auStack_38[3];
    uVar8 = vfs_copy_file_range(uVar9,param_5,auStack_38[0],auStack_38[1]);
    if (0 < (int)uVar8) {
      iStack_3c = (int)uVar8 >> 0x1f;
      bVar11 = CARRY4(uVar8,auStack_38[0]);
      auStack_38[0] = uVar8 + auStack_38[0];
      auStack_38[1] = iStack_3c + auStack_38[1] + bVar11;
      bVar11 = CARRY4(auStack_38[2],uVar8);
      auStack_38[2] = auStack_38[2] + uVar8;
      auStack_38[3] = iStack_3c + auStack_38[3] + bVar11;
      uStack_40 = uVar8;
      if (param_2 == 0) {
        *(uint *)(uVar9 + 0x30) = auStack_38[0];
        *(uint *)(uVar9 + 0x34) = auStack_38[1];
      }
      else {
        uVar7 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
        if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar7) {
          uVar7 = 0;
        }
        if ((uVar7 != 0) || (iVar3 = arm_copy_to_user(param_2,auStack_38,8), iVar3 != 0)) {
          uVar8 = 0xfffffff2;
        }
      }
      if (param_4 == 0) {
        *(uint *)(uVar10 + 0x30) = auStack_38[2];
        *(uint *)(uVar10 + 0x34) = auStack_38[3];
        goto LAB_c04937d6;
      }
      uVar7 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
      if (param_4 < 0xfffffff8 && param_4 + 8 <= uVar7) {
        uVar7 = 0;
      }
      if ((uVar7 == 0) && (iVar3 = arm_copy_to_user(param_4,auStack_38 + 2,8), iVar3 == 0))
      goto LAB_c04937d6;
      goto LAB_c04937d2;
    }
  }
  else {
    puVar6 = *(uint **)(((uint)auStack_58 & 0xffffe000) + 8);
    puVar4 = (uint *)(param_2 + 8);
    puVar5 = puVar4;
    if (param_2 < 0xfffffff8) {
      puVar5 = (uint *)((int)puVar4 + (-1 - (int)puVar6));
    }
    if (param_2 < 0xfffffff8 && puVar4 <= puVar6) {
      puVar6 = (uint *)0x0;
    }
    if (puVar6 == (uint *)0x0) {
      iVar3 = arm_copy_from_user(auStack_38,param_2,8);
      puVar5 = auStack_38;
      puVar4 = (uint *)((8 - iVar3) + (int)puVar5);
      if (iVar3 == 0) {
        if (param_4 == 0) goto LAB_c0493806;
        goto LAB_c0493710;
      }
    }
    else {
      puVar4 = auStack_38;
      iVar3 = 8;
    }
LAB_c049381a:
    __memzero(puVar4,iVar3,puVar5);
LAB_c04937d2:
    uVar8 = 0xfffffff2;
  }
LAB_c04937d6:
  if ((int)(uVar2 << 0x1f) < 0) {
    fput(uVar10);
  }
LAB_c04937e0:
  if ((int)(uVar1 << 0x1f) < 0) {
    fput(uVar9);
    return uVar8;
  }
  return uVar8;
}
