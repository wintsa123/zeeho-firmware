// 功能：usbfs read：按偏移读取设备描述符与配置描述符数据到用户缓冲，处理部分读取和 EFAULT。
// 名称：usbdev_read
// 地址：0xc05c77dc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usbdev_read(int param_1,uint param_2,uint param_3,uint *param_4)

{
  int iVar1;
  ushort uVar2;
  uint extraout_r1;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined8 uVar16;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  int iStack_50;
  uint uStack_4c;
  int iStack_48;
  uint uStack_44;
  undefined4 uStack_3a;
  undefined4 uStack_36;
  undefined4 uStack_32;
  undefined4 uStack_2e;
  undefined2 uStack_2a;

  piVar8 = *(int **)(param_1 + 0x78);
  uVar11 = *param_4;
  uVar13 = param_4[1];
  iVar10 = piVar8[2];
  iStack_48 = iVar10 + 0xa4;
  uStack_68 = param_3;
  uStack_64 = param_2;
  mutex_lock(iStack_48);
  uVar3 = extraout_r1;
  if ((piVar8 == (int *)*piVar8) || (*(int *)(piVar8[2] + 0x18) == 0)) {
    uStack_58 = 0xffffffed;
  }
  else if ((int)uVar13 < 0) {
    uStack_58 = 0xffffffea;
  }
  else {
    if ((int)uVar13 < (int)(uint)(uVar11 < 0x12)) {
      uStack_3a = *(undefined4 *)(iVar10 + 0x1a8);
      uStack_36 = *(undefined4 *)(iVar10 + 0x1ac);
      uStack_32 = *(undefined4 *)(iVar10 + 0x1b0);
      uVar3 = *(uint *)(((uint)&uStack_68 & 0xffffe000) + 8);
      uVar13 = 0x12 - uVar11;
      if (uStack_68 <= 0x12 - uVar11) {
        uVar13 = uStack_68;
      }
      uStack_2a = *(undefined2 *)(iVar10 + 0x1b8);
      uStack_2e = *(undefined4 *)(iVar10 + 0x1b4);
      uVar16 = CONCAT44(uStack_2e,uVar13);
      if (!CARRY4(uStack_64,uVar13) && uStack_64 + uVar13 <= uVar3) {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        uVar16 = arm_copy_to_user(uStack_64,(int)&uStack_3a + uVar11,uVar13);
      }
      uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
      if ((int)uVar16 != 0) {
LAB_c05c79b4:
        uStack_58 = 0xfffffff2;
        goto LAB_c05c790c;
      }
      uStack_64 = uStack_64 + uVar13;
      uVar3 = param_4[1] + (uint)CARRY4(*param_4,uVar13);
      uStack_68 = uStack_68 - uVar13;
      *param_4 = *param_4 + uVar13;
      param_4[1] = uVar3;
      uStack_58 = uVar13;
    }
    else {
      uStack_58 = 0;
    }
    if (uStack_68 != 0) {
      uVar13 = (uint)*(byte *)(iVar10 + 0x1b9);
      uStack_44 = (uint)&uStack_68 & 0xffffe000;
      iVar12 = 0;
      uVar11 = 0x12;
      for (iVar9 = 0; iVar9 < (int)uVar13; iVar9 = iVar9 + 1) {
        uVar6 = *param_4;
        uVar7 = param_4[1];
        iVar15 = *(int *)(*(int *)(iVar10 + 0x248) + iVar9 * 4);
        uVar2 = *(ushort *)(iVar15 + 2);
        uVar14 = uVar2 + uVar11;
        iVar1 = iVar12 + (uint)CARRY4((uint)uVar2,uVar11);
        uVar3 = (uVar7 - iVar1) - (uint)(uVar6 < uVar14);
        if ((int)uVar3 < 0 !=
            (SBORROW4(uVar7,iVar1) != SBORROW4(uVar7 - iVar1,(uint)(uVar6 < uVar14)))) {
          iStack_50 = uVar11 - uVar6;
          uVar13 = (uint)uVar2 + iStack_50;
          if (uStack_68 <= (uint)uVar2 + iStack_50) {
            uVar13 = uStack_68;
          }
          uStack_60 = uVar6 - uVar11;
          iStack_5c = (uVar7 - iVar12) - (uint)(uVar6 < uVar11);
          uStack_54 = (uint)*(ushort *)(iVar9 * 0x158 + *(int *)(iVar10 + 0x1c0) + 2);
          uStack_4c = uVar6;
          if (iStack_5c < (int)(uint)(uStack_60 < uStack_54)) {
            uVar7 = *(uint *)(uStack_44 + 8);
            uVar3 = uStack_54 + iStack_50;
            if (uVar13 <= uStack_54 + iStack_50) {
              uVar3 = uVar13;
            }
            uVar4 = uStack_64 + uVar3;
            uVar5 = uVar4;
            if (!CARRY4(uStack_64,uVar3)) {
              uVar5 = (uVar4 - uVar7) - 1;
            }
            uVar16 = CONCAT44(uVar5,uVar3);
            if (!CARRY4(uStack_64,uVar3) && uVar4 <= uVar7) {
              uVar7 = 0;
            }
            if (uVar7 == 0) {
              uVar16 = arm_copy_to_user(uStack_64,(uVar6 - uVar11) + iVar15);
            }
            uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
            if ((int)uVar16 != 0) goto LAB_c05c79b4;
            uVar6 = *param_4;
            uVar7 = param_4[1];
          }
          *param_4 = uVar6 + uVar13;
          param_4[1] = uVar7 + CARRY4(uVar6,uVar13);
          uVar3 = uStack_64 + uVar13;
          uStack_58 = uStack_58 + uVar13;
          uStack_68 = uStack_68 - uVar13;
          uStack_64 = uVar3;
          if (uStack_68 == 0) break;
          uVar13 = (uint)*(byte *)(iVar10 + 0x1b9);
        }
        iVar12 = iVar1;
        uVar11 = uVar14;
      }
    }
  }
LAB_c05c790c:
  mutex_unlock(iStack_48,uVar3);
  return uStack_58;
}
