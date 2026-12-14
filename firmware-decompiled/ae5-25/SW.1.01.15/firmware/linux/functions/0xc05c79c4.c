// 功能：处理 usbfs 同步 URB 完成：汇总 iso 包结果、按实际长度拷贝数据到用户缓冲并写回 urb 状态结构。
// 名称：processcompl
// 地址：0xc05c79c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 processcompl(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_r3;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;

  iVar9 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(param_1 + 0x24);
  iVar12 = *(int *)(iVar6 + 0x68);
  if (0 < iVar12) {
    iVar5 = 0;
    iVar3 = 0;
    *(undefined4 *)(iVar6 + 0x58) = 0;
    iVar4 = iVar6;
    do {
      iVar5 = iVar5 + 1;
      piVar1 = (int *)(iVar4 + 0x84);
      iVar4 = iVar4 + 0x10;
      iVar3 = iVar3 + *piVar1;
    } while (iVar5 != iVar12);
    *(int *)(iVar6 + 0x58) = iVar3;
  }
  uVar7 = *(uint *)(param_1 + 0x1c);
  if ((uVar7 == 0) || (uVar8 = *(uint *)(iVar6 + 0x58), uVar8 == 0)) goto LAB_c05c7a00;
  if (iVar12 < 1) {
    if (*(int *)(iVar6 + 0x50) == 0) {
      uVar10 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
      if (!CARRY4(uVar7,uVar8) && uVar7 + uVar8 <= uVar10) {
        uVar10 = 0;
      }
      if (uVar10 != 0) {
        return 0xfffffff2;
      }
LAB_c05c7ba2:
      uVar8 = arm_copy_to_user(uVar7,*(undefined4 *)(iVar6 + 0x40),uVar8);
      goto joined_r0xc05c7bb0;
    }
  }
  else {
    uVar8 = *(uint *)(iVar6 + 0x54);
    if (*(int *)(iVar6 + 0x50) == 0) {
      uVar10 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
      if (!CARRY4(uVar7,uVar8) && uVar7 + uVar8 <= uVar10) {
        uVar10 = 0;
      }
      if (uVar10 == 0) goto LAB_c05c7ba2;
joined_r0xc05c7bb0:
      if (uVar8 != 0) {
        return 0xfffffff2;
      }
      goto LAB_c05c7a00;
    }
    if (uVar8 == 0) goto LAB_c05c7a00;
  }
  uVar10 = 0;
  iStack_34 = iVar9;
  iStack_30 = param_1;
  uStack_2c = param_2;
  do {
    iVar9 = uVar10 * 0x10;
    uVar11 = uVar8;
    if (0x3fff < uVar8) {
      uVar11 = 0x4000;
    }
    uVar2 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
    if (!CARRY4(uVar7,uVar11) && uVar7 + uVar11 <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 != 0) {
      return 0xfffffff2;
    }
    uVar10 = uVar10 + 1;
    iVar9 = arm_copy_to_user(uVar7,((int)((*(uint *)(*(int *)(iVar6 + 0x48) + iVar9) & 0xfffffffc) -
                                         _DAT_c08424f8) >> 5) * 0x1000 + 0x7f000000 +
                                   *(int *)(*(int *)(iVar6 + 0x48) + iVar9 + 4),uVar11);
    if (iVar9 != 0) {
      return 0xfffffff2;
    }
    uVar8 = uVar8 - uVar11;
    uVar7 = uVar7 + uVar11;
  } while (uVar10 < *(uint *)(iVar6 + 0x50) && uVar8 != 0);
  param_1 = iStack_30;
  iVar9 = iStack_34;
  param_2 = uStack_2c;
LAB_c05c7a00:
  iVar12 = __put_user_4(iVar9 + 4,*(int *)(((uint)auStack_38 & 0xffffe000) + 8) + -1,
                        *(undefined4 *)(param_1 + 0x30));
  if (((iVar12 == 0) &&
      (iVar12 = __put_user_4(iVar9 + 0x14,*(int *)(((uint)auStack_38 & 0xffffe000) + 8) + -1,
                             *(undefined4 *)(iVar6 + 0x58)), iVar12 == 0)) &&
     (iVar12 = __put_user_4(iVar9 + 0x20,*(int *)(((uint)auStack_38 & 0xffffe000) + 8) + -1,
                            *(undefined4 *)(iVar6 + 0x70)), iVar12 == 0)) {
    if (((*(byte *)(*(int *)(iVar6 + 0x2c) + 3) & 3) == 1) &&
       (uVar7 = *(uint *)(iVar6 + 0x68), uVar7 != 0)) {
      iVar12 = iVar9 + 0x30;
      uVar8 = 0;
      do {
        uVar13 = __put_user_4(iVar12,*(int *)(((uint)auStack_38 & 0xffffe000) + 8) + -1,
                              *(undefined4 *)(iVar6 + 0x84),uVar8);
        if ((int)uVar13 != 0) {
          return 0xfffffff2;
        }
        iVar4 = __put_user_4(iVar12 + 4,(int)((ulonglong)uVar13 >> 0x20),
                             *(undefined4 *)(iVar6 + 0x88));
        uVar8 = extraout_r3 + 1;
        iVar6 = iVar6 + 0x10;
        iVar12 = iVar12 + 0xc;
        if (iVar4 != 0) {
          return 0xfffffff2;
        }
      } while (uVar8 < uVar7);
    }
    iVar9 = __put_user_4(param_2,*(int *)(((uint)auStack_38 & 0xffffe000) + 8) + -1,iVar9);
    if (iVar9 == 0) {
      return 0;
    }
  }
  return 0xfffffff2;
}
