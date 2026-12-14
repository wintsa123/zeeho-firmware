// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02de0d7e、FUN_ram_02d1b5be，操作全局量 LAB_ram_02de1dc0、LAB_ram_02de1dde，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de1d24
// 地址：0x2de1d24
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de1d24(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  int extraout_a1;
  int extraout_a1_00;
  undefined4 *puVar8;
  uint *puVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  int unaff_gp;
  int local_58;
  uint local_54;
  uint local_4c;

  if (*(int *)(param_1 + 0x74) == -1) {
    return 0xfffffffb;
  }
  uVar12 = *(uint *)(param_1 + 0x4b8);
  *(undefined4 *)(unaff_gp + -0x1def4) = param_2;
  uVar11 = *(uint *)(param_1 + 0x4b0);
  iVar13 = *(int *)(param_1 + 0x4b4);
  if (uVar12 < 0xdc00) {
    uVar15 = uVar12;
  }
  else {
    uVar15 = 0xdc00;
  }
  iVar2 = FUN_ram_02d1b476(uVar15 + 0x20);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  puVar3 = (uint *)FUN_ram_02d1b476(0xa000);
  if (puVar3 == (uint *)0x0) {
    uVar10 = 0xfffffff4;
  }
  else {
    FUN_ram_02d10b6c(puVar3,0,0xa000);
    uVar14 = uVar11 & 0x1f;
    pcVar7 = *(code **)(*(int *)(unaff_gp + -0x1def4) + 4);
    *(uint **)(param_1 + 0x4f0) = puVar3;
    (*pcVar7)(param_3,pcVar7,uVar11 - uVar14,iVar13 - (uint)(uVar11 < uVar11 - uVar14),0);
    if (extraout_a1 < 0) {
LAB_ram_02de1dc0:
      uVar10 = 0xffffffca;
    }
    else {
      iVar4 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def4))
                        (param_3,iVar2,uVar15 + uVar14,
                         (code *)**(undefined4 **)(unaff_gp + -0x1def4));
      if (iVar4 < 1) {
LAB_ram_02de1dde:
        uVar10 = 0xffffffd6;
      }
      else {
        puVar8 = (undefined4 *)(iVar2 + uVar14);
        *(undefined4 *)(param_1 + 0x4cc) = *puVar8;
        uVar1 = *(ushort *)(puVar8 + 1);
        for (uVar14 = 0; uVar14 < uVar1; uVar14 = uVar14 + 1 & 0xffff) {
          iVar4 = (**(code **)(param_1 + 0xcc))
                            (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
          if (iVar4 != 0) goto LAB_ram_02de1e38;
          if (*(uint *)(param_1 + *(int *)(param_1 + 0x74) * 0x18 + 0x160) ==
              (uint)*(ushort *)((int)puVar8 + uVar14 * 4 + 10)) break;
        }
        puVar9 = (uint *)((int)puVar8 + (uint)uVar1 * 4 + 10);
        uVar14 = *puVar9;
        puVar17 = puVar9 + 3;
        uVar18 = puVar9[2];
        *(uint *)(param_1 + 0x4d0) = puVar9[1];
        *(uint *)(param_1 + 0x4d4) = uVar18;
        *(uint *)(param_1 + 0x8a0) = uVar14;
        if (uVar14 == 0) {
          uVar10 = 0xffffffe8;
        }
        else {
          uVar11 = uVar11 + uVar15;
          local_58 = ((int)uVar15 >> 0x1f) + iVar13 + (uint)(uVar11 < uVar15);
          uVar18 = 0;
          iVar13 = uVar12 - uVar15;
          uVar15 = (uVar15 + (uint)uVar1 * -4) - 0x16;
          local_54 = 0;
          local_4c = 0;
          uVar12 = 0;
          while (uVar12 <= uVar14) {
            iVar4 = (**(code **)(param_1 + 0xcc))
                              (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
            if (iVar4 != 0) goto LAB_ram_02de1e38;
            if ((int)uVar15 < (int)((uint)uVar1 << 2)) {
              if (iVar13 == 0) break;
              uVar5 = uVar11 - uVar15;
              iVar4 = (local_58 - ((int)uVar15 >> 0x1f)) - (uint)(uVar11 < uVar5);
              uVar6 = iVar13 + uVar15;
              if (uVar6 < 0xdc00) {
                uVar15 = uVar6;
              }
              else {
                uVar15 = 0xdc00;
              }
              uVar16 = uVar5 & 0x1f;
              pcVar7 = *(code **)(*(int *)(unaff_gp + -0x1def4) + 4);
              (*pcVar7)(param_3,pcVar7,uVar5 - uVar16,iVar4 - (uint)(uVar5 < uVar5 - uVar16),0);
              if (extraout_a1_00 < 0) goto LAB_ram_02de1dc0;
              iVar13 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def4))
                                 (param_3,iVar2,uVar15 + uVar16,
                                  (code *)**(undefined4 **)(unaff_gp + -0x1def4));
              if (iVar13 < 1) goto LAB_ram_02de1dde;
              uVar11 = uVar15 + uVar5;
              local_58 = (uint)(uVar11 < uVar15) + ((int)uVar15 >> 0x1f) + iVar4;
              puVar17 = (uint *)(iVar2 + uVar16);
              iVar13 = uVar6 - uVar15;
            }
            uVar5 = *puVar17;
            puVar17 = puVar17 + uVar1;
            uVar15 = uVar15 + (uint)uVar1 * -4;
            uVar6 = uVar12 + 1;
            if ((local_54 != uVar5) || (uVar12 == 0)) {
              *puVar3 = uVar12;
              puVar9 = puVar3 + 2;
              puVar3[1] = uVar5;
              local_4c = local_4c + 1;
              puVar3 = puVar9;
              local_54 = uVar5;
              if ((0x13ff < local_4c) && (uVar6 < uVar14)) break;
            }
            uVar12 = (uVar6 * 0x1e) / uVar14;
            if (uVar18 + 9 < uVar12) {
              FUN_ram_02de0d7e(param_1,uVar12 + 0x46);
              uVar18 = uVar12;
            }
            uVar12 = uVar6;
          }
          *(uint *)(param_1 + 0x4d8) = local_4c;
          uVar10 = 0;
        }
      }
    }
  }
LAB_ram_02de2028:
  FUN_ram_02d1b5be(iVar2);
  return uVar10;
LAB_ram_02de1e38:
  uVar10 = 0xfffffffa;
  goto LAB_ram_02de2028;
}
