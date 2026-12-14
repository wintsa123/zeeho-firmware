// 功能：实现 FTC_ImageCache_Lookup：查询、读取或获取所需数据；调用 FUN_0004a8e4、FUN_0004a9c0、FUN_0004aaac、FUN_0004aeec，操作全局量 LAB_0004bc82、LAB_0004bd7a，根据条件分支处理，包含循环遍历。
// 名称：FTC_ImageCache_Lookup
// 地址：0x4bc04
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FTC_ImageCache_Lookup(uint *param_1,int *param_2,int param_3,int *param_4,undefined4 *param_5)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  int iVar13;
  int *piVar14;
  uint *puVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  undefined8 uVar22;
  uint *local_54;
  int *local_50;
  int local_4c;
  uint *local_48;
  int local_44;
  int iStack_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int local_2c;

  if (param_4 == (int *)0x0) {
    return 6;
  }
  *param_4 = 0;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  iVar2 = param_2[1];
  piVar6 = &local_4c;
  iVar18 = param_2[2];
  iVar13 = param_2[3];
  iVar19 = *param_2;
  puVar15 = (uint *)param_1[0x12];
  local_38 = 1;
  uStack_34 = 0;
  local_30 = 0;
  puVar12 = puVar15;
  local_4c = param_3;
  local_44 = iVar19;
  iStack_40 = iVar2;
  local_3c = iVar18;
  local_2c = iVar13;
  if (puVar15 != (uint *)0x0) {
    do {
      uVar22 = FUN_0004a8e4(puVar12,piVar6);
      piVar6 = (int *)((ulonglong)uVar22 >> 0x20);
      if ((int)uVar22 != 0) {
        if (puVar12 != puVar15) {
          uVar3 = *puVar12;
          puVar8 = (uint *)puVar12[1];
          *puVar8 = uVar3;
          *(uint **)(uVar3 + 4) = puVar8;
          puVar7 = (undefined4 *)puVar15[1];
          *puVar7 = puVar12;
          puVar15[1] = (uint)puVar12;
          *puVar12 = (uint)puVar15;
          puVar12[1] = (uint)puVar7;
          param_1[0x12] = (uint)puVar12;
        }
        local_48 = puVar12;
        goto LAB_0004bc82;
      }
      puVar12 = (uint *)*puVar12;
    } while (puVar15 != puVar12);
  }
  iVar5 = FUN_0004a9c0(param_1 + 0x10,piVar6,&local_54);
  local_48 = local_54;
  if (iVar5 == 0) {
LAB_0004bc82:
    puVar12 = local_48;
    uVar3 = *param_1;
    uVar16 = param_1[3];
    uVar21 = local_48[2];
    uVar10 = param_1[1];
    uVar20 = (iVar19 << 7 ^ iVar19 >> 3) + iVar18 * 7 + iVar2 + param_3 + iVar13 * 0x1f;
    uVar9 = uVar20 & uVar10;
    local_48[2] = uVar21 + 1;
    if (uVar9 < uVar3) {
      uVar9 = uVar10 * 2 + 1 & uVar20;
    }
    local_50 = *(int **)(uVar16 + uVar9 * 4);
    piVar17 = (int *)(uVar16 + uVar9 * 4);
    local_54 = local_48;
    if (local_50 != (int *)0x0) {
      piVar4 = (int *)0x0;
      piVar11 = local_50;
      piVar14 = piVar17;
      do {
        if (((piVar11[3] == uVar20) && (local_48 == (uint *)piVar11[5])) &&
           (iVar2 = piVar11[6], iVar2 == local_4c)) {
          if (piVar4 != (int *)0x0) {
            local_50 = piVar11;
          }
          piVar6 = local_50;
          if (piVar11 != (int *)*piVar17) {
            *piVar14 = piVar11[2];
            local_50[2] = *piVar17;
            *piVar17 = (int)local_50;
          }
          uVar3 = param_1[0xc];
          piVar17 = *(int **)(uVar3 + 8);
          if (piVar17 != local_50) {
            iVar2 = *local_50;
            piVar4 = (int *)local_50[1];
            *piVar4 = iVar2;
          }
          if (piVar17 != local_50) {
            *(int **)(iVar2 + 4) = piVar4;
            puVar7 = (undefined4 *)piVar17[1];
            *puVar7 = local_50;
            piVar17[1] = (int)local_50;
            *local_50 = (int)piVar17;
            local_50[1] = (int)puVar7;
            *(int **)(uVar3 + 8) = local_50;
          }
          local_48[2] = uVar21;
          if (uVar21 == 0) {
            FUN_0004aaac(param_1 + 0x10,local_48);
          }
          goto LAB_0004bd7a;
        }
        piVar14 = piVar11 + 2;
        piVar11 = (int *)piVar11[2];
        piVar4 = (int *)0x1;
      } while (piVar11 != (int *)0x0);
      local_50 = piVar11;
    }
    iVar5 = FUN_0004aeec(param_1,uVar20,piVar6,&local_50);
    piVar6 = local_50;
    uVar3 = puVar12[2];
    puVar12[2] = uVar3 - 1;
    if (uVar3 - 1 == 0) {
      FUN_0004aaac(param_1 + 0x10,puVar12);
    }
    if (iVar5 == 0) {
LAB_0004bd7a:
      *param_4 = piVar6[7];
      if (param_5 == (undefined4 *)0x0) {
        return 0;
      }
      sVar1 = *(short *)((int)piVar6 + 0x12);
      *param_5 = piVar6;
      *(short *)((int)piVar6 + 0x12) = sVar1 + 1;
      return 0;
    }
  }
  return iVar5;
}
