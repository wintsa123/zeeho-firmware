// 功能：实现 FTC_ImageCache_LookupScaler：查询、读取或获取所需数据；调用 FUN_0004a8e4、FUN_0004a9c0、FUN_0004aaac、FUN_0004aeec，操作全局量 LAB_0004be50、LAB_0004bf34，根据条件分支处理，包含循环遍历。
// 名称：FTC_ImageCache_LookupScaler
// 地址：0x4bdb8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FTC_ImageCache_LookupScaler
              (uint *param_1,int *param_2,int param_3,int param_4,int *param_5,undefined4 *param_6)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int *piVar10;
  uint *puVar11;
  bool bVar12;
  int iVar13;
  uint *puVar14;
  int *piVar15;
  uint uVar16;
  bool bVar17;
  undefined8 uVar18;
  uint local_5c;
  uint *local_54;
  int *local_50;
  int local_4c;
  uint *local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar13 = 6;
  bVar12 = param_5 == (int *)0x0 || param_2 == (int *)0x0;
  if (param_5 != (int *)0x0 && param_2 != (int *)0x0) {
    *param_5 = 0;
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = 0;
    }
    iVar13 = *param_2;
    iVar4 = param_2[1];
    iVar7 = param_2[2];
    local_38 = param_2[3];
    local_34 = param_2[4];
    local_30 = param_2[5];
    if (local_38 == 0) {
      local_5c = local_34 * 0x21 ^ local_30 * 0x3d;
    }
    else {
      local_5c = 0;
    }
    puVar14 = (uint *)param_1[0x12];
    piVar5 = &local_4c;
    puVar11 = puVar14;
    local_4c = param_4;
    local_44 = iVar13;
    local_40 = iVar4;
    local_3c = iVar7;
    local_2c = param_3;
    if (puVar14 != (uint *)0x0) {
      do {
        uVar18 = FUN_0004a8e4(puVar11,piVar5);
        piVar5 = (int *)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 != 0) {
          if (puVar11 != puVar14) {
            uVar9 = *puVar11;
            puVar8 = (uint *)puVar11[1];
            *puVar8 = uVar9;
            *(uint **)(uVar9 + 4) = puVar8;
            puVar6 = (undefined4 *)puVar14[1];
            *puVar6 = puVar11;
            puVar14[1] = (uint)puVar11;
            *puVar11 = (uint)puVar14;
            puVar11[1] = (uint)puVar6;
            param_1[0x12] = (uint)puVar11;
          }
          local_48 = puVar11;
          goto LAB_0004be50;
        }
        puVar11 = (uint *)*puVar11;
      } while (puVar14 != puVar11);
    }
    iVar3 = FUN_0004a9c0(param_1 + 0x10,piVar5,&local_54);
    local_48 = local_54;
    if (iVar3 != 0) {
      return iVar3;
    }
LAB_0004be50:
    puVar11 = local_48;
    local_5c = param_3 * 0x1f + param_4 + iVar7 * 7 + iVar4 + (iVar13 << 7 ^ iVar13 >> 3) + local_5c
    ;
    uVar16 = local_48[2];
    uVar9 = local_5c & param_1[1];
    bVar17 = uVar9 < *param_1;
    if (bVar17) {
      uVar9 = param_1[1] << 1;
    }
    local_48[2] = uVar16 + 1;
    if (bVar17) {
      uVar9 = uVar9 + 1;
    }
    if (bVar17) {
      uVar9 = uVar9 & local_5c;
    }
    local_50 = *(int **)(param_1[3] + uVar9 * 4);
    piVar15 = (int *)(param_1[3] + uVar9 * 4);
    local_54 = local_48;
    if (local_50 != (int *)0x0) {
      piVar2 = piVar15;
      piVar10 = local_50;
      do {
        if (((piVar10[3] == local_5c) && (local_48 == (uint *)piVar10[5])) &&
           (iVar13 = piVar10[6], iVar13 == local_4c)) {
          if (bVar12) {
            local_50 = piVar10;
          }
          piVar5 = local_50;
          if (piVar10 != (int *)*piVar15) {
            *piVar2 = piVar10[2];
            local_50[2] = *piVar15;
            *piVar15 = (int)local_50;
          }
          uVar9 = param_1[0xc];
          piVar15 = *(int **)(uVar9 + 8);
          if (piVar15 != local_50) {
            iVar13 = *local_50;
            piVar2 = (int *)local_50[1];
            *piVar2 = iVar13;
          }
          if (piVar15 != local_50) {
            *(int **)(iVar13 + 4) = piVar2;
            puVar6 = (undefined4 *)piVar15[1];
            *puVar6 = local_50;
            piVar15[1] = (int)local_50;
            *local_50 = (int)piVar15;
            local_50[1] = (int)puVar6;
            *(int **)(uVar9 + 8) = local_50;
          }
          local_48[2] = uVar16;
          if (uVar16 == 0) {
            FUN_0004aaac(param_1 + 0x10,local_48);
          }
          goto LAB_0004bf34;
        }
        piVar2 = piVar10 + 2;
        piVar10 = (int *)piVar10[2];
        bVar12 = true;
      } while (piVar10 != (int *)0x0);
      local_50 = piVar10;
    }
    iVar13 = FUN_0004aeec(param_1,local_5c,piVar5,&local_50);
    piVar5 = local_50;
    uVar9 = puVar11[2];
    puVar11[2] = uVar9 - 1;
    if (uVar9 - 1 == 0) {
      FUN_0004aaac(param_1 + 0x10,puVar11);
    }
    if (iVar13 == 0) {
LAB_0004bf34:
      *param_5 = piVar5[7];
      if (param_6 == (undefined4 *)0x0) {
        return 0;
      }
      iVar13 = 0;
      sVar1 = *(short *)((int)piVar5 + 0x12);
      *param_6 = piVar5;
      *(short *)((int)piVar5 + 0x12) = sVar1 + 1;
    }
  }
  return iVar13;
}
