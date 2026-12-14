// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2e4、FUN_4154a2fc、FUN_4154a32c、FUN_415492c2、FUN_4154a2e8，操作全局量 LAB_4154948c、LAB_415494aa，根据条件分支处理，包含循环遍历。
// 名称：FUN_41549434
// 地址：0x41549434
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41549434(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint *puVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint local_50;
  uint local_30;
  uint local_2c [2];

  iVar4 = FUN_4154a2e4(param_2);
  uVar5 = FUN_4154a2fc(param_2,2);
  if (uVar5 == 0) {
    puVar11 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar11 + 2;
    uVar1 = *puVar11;
    uVar2 = puVar11[1];
    local_30 = uVar5;
    FUN_4154a32c(param_2);
    *param_1 = 0;
    iVar6 = FUN_415492c2((uint)CONCAT11(uVar1,uVar2) * 0x18,&local_30);
    uVar5 = local_30;
    *param_1 = iVar6;
    if (local_30 == 0) {
      *(undefined2 *)(param_1 + 1) = 0;
      uVar21 = 0;
LAB_4154948c:
      if ((uVar21 & 0xffff) < (uint)CONCAT11(uVar1,uVar2)) {
        local_30 = FUN_4154a2fc(param_2,6);
        if (local_30 != 0) goto LAB_415494aa;
        uVar14 = *(ushort *)(param_1 + 1);
        puVar12 = *(uint **)(param_2 + 4);
        *(uint **)(param_2 + 4) = puVar12 + 1;
        uVar15 = *puVar12;
        *(uint *)(iVar6 + (uint)uVar14 * 0x18) =
             uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
             uVar15 >> 0x18;
        *(int *)(param_2 + 4) = (int)puVar12 + 6;
        uVar15 = puVar12[1];
        uVar3 = *(undefined1 *)((int)puVar12 + 5);
        FUN_4154a32c(param_2);
        uVar7 = FUN_4154a2e4(param_2);
        local_30 = FUN_4154a2e8(param_2,(uint)CONCAT11((char)uVar15,uVar3) + iVar4);
        if (local_30 != 0) goto LAB_415494aa;
        uVar14 = *(ushort *)(param_1 + 1);
        iVar8 = FUN_4154a2e4(param_2);
        local_2c[0] = FUN_4154a2fc(param_2,2);
        uVar15 = local_2c[0];
        if (local_2c[0] == 0) {
          puVar11 = *(undefined1 **)(param_2 + 4);
          *(undefined1 **)(param_2 + 4) = puVar11 + 2;
          iVar16 = (uint)uVar14 * 0x18 + iVar6;
          iVar19 = (uint)CONCAT11(*puVar11,puVar11[1]) + iVar8;
          FUN_4154a32c(param_2);
          if (iVar8 == iVar19) {
            *(undefined4 *)(iVar16 + 8) = 0;
            *(undefined2 *)(iVar16 + 0x10) = 0;
            *(undefined4 *)(iVar16 + 0xc) = 0xffff0000;
LAB_41549586:
            local_2c[0] = FUN_4154a2fc(param_2,2);
            if (local_2c[0] == 0) {
              puVar11 = *(undefined1 **)(param_2 + 4);
              *(undefined1 **)(param_2 + 4) = puVar11 + 2;
              uVar18 = (uint)CONCAT11(*puVar11,puVar11[1]);
              *(ushort *)(iVar16 + 0x14) = CONCAT11(*puVar11,puVar11[1]);
              if ((uVar18 == 0) && (*(short *)(iVar16 + 0x10) == 0)) {
                local_2c[0] = 0xffff;
              }
              else {
                FUN_4154a32c(param_2);
                *(undefined4 *)(iVar16 + 4) = 0;
                iVar19 = FUN_415492c2(uVar18 << 4,local_2c);
                uVar15 = local_2c[0];
                *(int *)(iVar16 + 4) = iVar19;
                if (local_2c[0] == 0) {
                  local_50 = local_2c[0];
                  iVar20 = iVar19;
                  while (uVar13 = local_50 & 0xffff, uVar13 < uVar18) {
                    local_2c[0] = FUN_4154a2fc(param_2,6);
                    uVar17 = 0;
                    if (local_2c[0] != 0) goto LAB_41549694;
                    puVar12 = *(uint **)(param_2 + 4);
                    *(uint **)(param_2 + 4) = puVar12 + 1;
                    uVar10 = *puVar12;
                    *(uint *)(iVar20 + 0xc) =
                         uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                         (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18;
                    *(int *)(param_2 + 4) = (int)puVar12 + 6;
                    uVar10 = puVar12[1];
                    uVar3 = *(undefined1 *)((int)puVar12 + 5);
                    FUN_4154a32c(param_2);
                    uVar9 = FUN_4154a2e4(param_2);
                    local_2c[0] = FUN_4154a2e8(param_2,(uint)CONCAT11((char)uVar10,uVar3) + iVar8);
                    if (local_2c[0] != 0) goto LAB_41549694;
                    local_2c[0] = FUN_41549308(iVar20,param_2);
                    iVar20 = iVar20 + 0x10;
                    local_50 = local_50 + 1;
                    if (local_2c[0] != 0) goto LAB_41549694;
                    local_2c[0] = FUN_4154a2e8(param_2,uVar9);
                  }
                  goto LAB_415495fa;
                }
              }
            }
            goto LAB_415495ba;
          }
          uVar9 = FUN_4154a2e4(param_2);
          local_2c[0] = FUN_4154a2e8(param_2,iVar19);
          if ((local_2c[0] == 0) &&
             (local_2c[0] = FUN_41549308(iVar16 + 8,param_2), local_2c[0] == 0)) {
            local_2c[0] = FUN_4154a2e8(param_2,uVar9);
            goto LAB_41549586;
          }
          goto LAB_41549568;
        }
        goto LAB_415495fa;
      }
    }
  }
  return uVar5;
LAB_41549694:
  for (; (uVar17 & 0xffff) < uVar13; uVar17 = uVar17 + 1) {
    FUN_415493b2(iVar19 + uVar17 * 0x10);
  }
  if (*(int *)(iVar16 + 4) != 0) {
    FUN_415492fe();
    *(undefined4 *)(iVar16 + 4) = 0;
  }
LAB_415495ba:
  FUN_415493b2(iVar16 + 8);
LAB_41549568:
  uVar15 = local_2c[0];
LAB_415495fa:
  local_30 = uVar15;
  if (uVar15 == 0) {
    *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  }
  else if (uVar15 != 0xffff) {
LAB_415494aa:
    for (uVar14 = 0; uVar14 < *(ushort *)(param_1 + 1); uVar14 = uVar14 + 1) {
      FUN_415493c4((uint)uVar14 * 0x18 + iVar6 + 4);
    }
    if (*param_1 != 0) {
      FUN_415492fe();
      *param_1 = 0;
    }
    return local_30;
  }
  local_30 = FUN_4154a2e8(param_2,uVar7);
  uVar21 = uVar21 + 1;
  goto LAB_4154948c;
}
