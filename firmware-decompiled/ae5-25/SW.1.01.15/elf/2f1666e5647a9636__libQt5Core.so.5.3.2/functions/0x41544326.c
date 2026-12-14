// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2e4、FUN_4154a2fc、FUN_4154a32c、FUN_4154a2e8、FUN_41549be4，操作全局量 LAB_415444c2、LAB_41544586，根据条件分支处理，包含循环遍历。
// 名称：FUN_41544326
// 地址：0x41544326
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41544326(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  undefined4 uVar8;
  ushort *puVar9;
  int iVar10;
  short *psVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined1 *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  short *psVar21;
  ushort *local_70;
  uint local_64;
  uint local_60;
  uint local_34;
  uint local_30;
  uint local_2c [2];

  iVar7 = FUN_4154a2e4(param_2);
  local_34 = FUN_4154a2fc(param_2,2);
  if (local_34 != 0) {
    return local_34;
  }
  puVar16 = *(undefined1 **)(param_2 + 4);
  *(undefined1 **)(param_2 + 4) = puVar16 + 2;
  uVar1 = *puVar16;
  uVar2 = puVar16[1];
  FUN_4154a32c(param_2);
  uVar8 = FUN_4154a2e4(param_2);
  local_34 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar7 + -2);
  if ((local_34 == 0) && (local_34 = FUN_41549be4(param_1,param_2), local_34 == 0)) {
    local_34 = FUN_4154a2e8(param_2,uVar8);
    local_34 = FUN_4154a2fc(param_2,2);
    if (local_34 == 0) {
      puVar16 = *(undefined1 **)(param_2 + 4);
      *(undefined1 **)(param_2 + 4) = puVar16 + 2;
      uVar5 = CONCAT11(*puVar16,puVar16[1]);
      *(ushort *)(param_1 + 0xc) = uVar5;
      FUN_4154a32c(param_2);
      *(undefined4 *)(param_1 + 0x10) = 0;
      puVar9 = (ushort *)FUN_415492c2((uint)uVar5 << 3,&local_34);
      *(ushort **)(param_1 + 0x10) = puVar9;
      if (local_34 == 0) {
        local_60 = local_34;
        local_70 = puVar9;
        while( true ) {
          uVar17 = local_60 & 0xffff;
          if (uVar5 <= uVar17) {
            return 0;
          }
          local_34 = FUN_4154a2fc(param_2,2);
          uVar19 = 0;
          if (local_34 != 0) break;
          puVar16 = *(undefined1 **)(param_2 + 4);
          *(undefined1 **)(param_2 + 4) = puVar16 + 2;
          uVar1 = *puVar16;
          uVar2 = puVar16[1];
          FUN_4154a32c(param_2);
          uVar8 = FUN_4154a2e4(param_2);
          local_34 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar7 + -2);
          if (local_34 != 0) break;
          iVar10 = FUN_4154a2e4(param_2);
          local_30 = FUN_4154a2fc(param_2,2);
          uVar20 = local_30;
          if (local_30 == 0) {
            puVar16 = *(undefined1 **)(param_2 + 4);
            *(undefined1 **)(param_2 + 4) = puVar16 + 2;
            uVar6 = CONCAT11(*puVar16,puVar16[1]);
            *local_70 = uVar6;
            FUN_4154a32c(param_2);
            local_70[2] = 0;
            local_70[3] = 0;
            psVar11 = (short *)FUN_415492c2((uint)uVar6 * 0xc,&local_30);
            uVar20 = local_30;
            *(short **)(local_70 + 2) = psVar11;
            if (local_30 == 0) {
              local_64 = local_30;
              psVar21 = psVar11;
              while( true ) {
                if ((uint)uVar6 <= (local_64 & 0xffff)) break;
                local_30 = FUN_4154a2fc(param_2,2);
                if (local_30 != 0) {
LAB_415444c2:
                  for (uVar20 = 0; (uVar20 & 0xffff) < (local_64 & 0xffff); uVar20 = uVar20 + 1) {
                    FUN_415441d6(psVar11 + uVar20 * 6);
                  }
                  if (psVar11 != (short *)0x0) {
                    FUN_415492fe(psVar11);
                  }
                  uVar20 = local_30;
                  break;
                }
                puVar16 = *(undefined1 **)(param_2 + 4);
                *(undefined1 **)(param_2 + 4) = puVar16 + 2;
                uVar1 = *puVar16;
                uVar2 = puVar16[1];
                FUN_4154a32c(param_2);
                uVar12 = FUN_4154a2e4(param_2);
                local_30 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar10);
                if (local_30 != 0) goto LAB_415444c2;
                local_2c[0] = FUN_4154a2fc(param_2,4);
                if (local_2c[0] == 0) {
                  puVar16 = *(undefined1 **)(param_2 + 4);
                  *(undefined1 **)(param_2 + 4) = puVar16 + 2;
                  *psVar21 = CONCAT11(*puVar16,puVar16[1]);
                  *(undefined1 **)(param_2 + 4) = puVar16 + 4;
                  psVar21[1] = CONCAT11(puVar16[2],puVar16[3]);
                  FUN_4154a32c(param_2);
                  sVar3 = *psVar21;
                  psVar21[2] = 0;
                  psVar21[3] = 0;
                  iVar18 = (uint)(ushort)(sVar3 - 1) << 1;
                  iVar13 = FUN_415492c2(iVar18,local_2c);
                  *(int *)(psVar21 + 2) = iVar13;
                  if (local_2c[0] != 0) goto LAB_41544586;
                  local_2c[0] = FUN_4154a2fc(param_2,iVar18);
                  uVar14 = 0;
                  if (local_2c[0] != 0) {
LAB_41544578:
                    if (iVar13 != 0) {
                      FUN_415492fe(iVar13);
                    }
                    goto LAB_41544586;
                  }
                  for (; (uVar14 & 0xffff) < (uint)(ushort)(sVar3 - 1); uVar14 = uVar14 + 1) {
                    puVar16 = *(undefined1 **)(param_2 + 4);
                    *(undefined1 **)(param_2 + 4) = puVar16 + 2;
                    *(ushort *)(iVar13 + uVar14 * 2) = CONCAT11(*puVar16,puVar16[1]);
                  }
                  FUN_4154a32c(param_2);
                  uVar4 = psVar21[1];
                  psVar21[4] = 0;
                  psVar21[5] = 0;
                  iVar15 = (uint)uVar4 << 2;
                  iVar18 = FUN_415492c2(iVar15,local_2c);
                  *(int *)(psVar21 + 4) = iVar18;
                  if (local_2c[0] != 0) goto LAB_41544578;
                  local_2c[0] = FUN_4154a2fc(param_2,iVar15);
                  if (local_2c[0] != 0) {
                    if (iVar18 != 0) {
                      FUN_415492fe(iVar18);
                    }
                    goto LAB_41544578;
                  }
                  for (uVar14 = 0; (uVar14 & 0xffff) < (uint)uVar4; uVar14 = uVar14 + 1) {
                    puVar16 = *(undefined1 **)(param_2 + 4);
                    *(undefined1 **)(param_2 + 4) = puVar16 + 2;
                    *(ushort *)(iVar18 + uVar14 * 4) = CONCAT11(*puVar16,puVar16[1]);
                    *(undefined1 **)(param_2 + 4) = puVar16 + 4;
                    *(ushort *)(iVar18 + 2 + uVar14 * 4) = CONCAT11(puVar16[2],puVar16[3]);
                  }
                  FUN_4154a32c(param_2);
                  local_30 = 0;
                }
                else {
LAB_41544586:
                  local_30 = local_2c[0];
                  if (local_2c[0] != 0) goto LAB_415444c2;
                }
                local_30 = FUN_4154a2e8(param_2,uVar12);
                psVar21 = psVar21 + 6;
                local_64 = local_64 + 1;
              }
            }
          }
          local_60 = local_60 + 1;
          local_70 = local_70 + 4;
          local_34 = uVar20;
          if (uVar20 != 0) break;
          local_34 = FUN_4154a2e8(param_2,uVar8);
        }
        for (; (uVar19 & 0xffff) < uVar17; uVar19 = uVar19 + 1) {
          FUN_415441f4(puVar9 + uVar19 * 4);
        }
        if (puVar9 != (ushort *)0x0) {
          FUN_415492fe(puVar9);
        }
      }
    }
    FUN_41549d64(param_1);
  }
  return local_34;
}
