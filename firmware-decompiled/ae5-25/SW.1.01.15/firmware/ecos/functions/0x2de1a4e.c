// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02d114ec、FUN_ram_02de0d7e，操作全局量 LAB_ram_02de1ad0、LAB_ram_02de1aee，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de1a4e
// 地址：0x2de1a4e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02de1c72) */

undefined4 FUN_ram_02de1a4e(int param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  code *pcVar6;
  int extraout_a1;
  int extraout_a1_00;
  uint *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int unaff_gp;
  ulonglong uVar20;
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_3c;

  uVar14 = *(uint *)(param_1 + 0x4c8);
  *(undefined4 *)(unaff_gp + -0x1def4) = param_2;
  local_48 = *(uint *)(param_1 + 0x4c0);
  iVar17 = *(int *)(param_1 + 0x4c4);
  if (uVar14 < 0xdc00) {
    uVar18 = uVar14;
  }
  else {
    uVar18 = 0xdc00;
  }
  iVar3 = FUN_ram_02d1b476(uVar18 + 0x20);
  if (iVar3 == 0) {
    return 0xfffffff4;
  }
  puVar4 = (uint *)FUN_ram_02d1b476(0xa000);
  uVar9 = 0xfffffff4;
  if (puVar4 != (uint *)0x0) {
    FUN_ram_02d10b6c(puVar4,0,0xa000);
    uVar10 = local_48 & 0x1f;
    pcVar6 = *(code **)(*(int *)(unaff_gp + -0x1def4) + 4);
    *(uint **)(param_1 + 0x4f0) = puVar4;
    (*pcVar6)(param_3,pcVar6,local_48 - uVar10,iVar17 - (uint)(local_48 < local_48 - uVar10),0);
    if (extraout_a1 < 0) {
LAB_ram_02de1ad0:
      uVar9 = 0xffffffca;
    }
    else {
      iVar5 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def4))
                        (param_3,iVar3,uVar18 + uVar10,
                         (code *)**(undefined4 **)(unaff_gp + -0x1def4));
      if (iVar5 < 1) {
LAB_ram_02de1aee:
        uVar9 = 0xffffffd6;
      }
      else {
        local_48 = local_48 + uVar18;
        puVar11 = (undefined4 *)(uVar10 + iVar3);
        local_50 = ((int)uVar18 >> 0x1f) + iVar17 + (uint)(local_48 < uVar18);
        uVar9 = puVar11[1];
        *(undefined4 *)(param_1 + 0x4e0) = *puVar11;
        *(undefined4 *)(param_1 + 0x4e4) = uVar9;
        uVar10 = puVar11[3];
        iVar17 = uVar14 - uVar18;
        *(uint *)(param_1 + 0x8a0) = uVar10;
        if (uVar10 == 0) {
          uVar9 = 0xffffffe8;
        }
        else {
          uVar16 = 0;
          uVar18 = uVar18 - 0x10;
          puVar13 = puVar11 + 4;
          local_4c = 0;
          local_44 = 0;
          local_3c = 0;
          uVar14 = 0;
          uVar19 = 0;
          while (uVar14 < uVar10) {
            iVar5 = (**(code **)(param_1 + 0xcc))
                              (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
            if (iVar5 != 0) {
              uVar9 = 0xfffffffa;
              goto LAB_ram_02de1d16;
            }
            if ((int)uVar18 < 6) {
              if (iVar17 == 0) break;
              uVar8 = local_48 - uVar18;
              uVar15 = iVar17 + uVar18;
              iVar17 = (local_50 - ((int)uVar18 >> 0x1f)) - (uint)(local_48 < uVar8);
              if (uVar15 < 0xdc00) {
                uVar18 = uVar15;
              }
              else {
                uVar18 = 0xdc00;
              }
              uVar12 = uVar8 & 0x1f;
              pcVar6 = *(code **)(*(int *)(unaff_gp + -0x1def4) + 4);
              (*pcVar6)(param_3,pcVar6,uVar8 - uVar12,iVar17 - (uint)(uVar8 < uVar8 - uVar12),0);
              if (extraout_a1_00 < 0) goto LAB_ram_02de1ad0;
              iVar5 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def4))
                                (param_3,iVar3,uVar18 + uVar12,
                                 (code *)**(undefined4 **)(unaff_gp + -0x1def4));
              if (iVar5 < 1) goto LAB_ram_02de1aee;
              local_48 = uVar18 + uVar8;
              local_50 = ((int)uVar18 >> 0x1f) + iVar17 + (uint)(local_48 < uVar18);
              puVar13 = (uint *)(uVar12 + iVar3);
              iVar17 = uVar15 - uVar18;
            }
            uVar8 = *puVar13;
            puVar13 = (uint *)((int)puVar13 + 6);
            uVar18 = uVar18 - 6;
            if (uVar14 == 0) {
              local_4c = uVar8;
            }
            else if ((((local_3c == 2) && (2 < uVar14)) &&
                     (uVar2 = *(ulonglong *)(param_1 + 0x138),
                     *(int *)(param_1 + 0x138) != 0 || *(int *)(param_1 + 0x13c) != 0)) &&
                    ((lVar1 = (ulonglong)*(uint *)(param_1 + 0x4e0) * (ulonglong)(uVar14 - 2),
                     uVar20 = FUN_ram_02d114ec((int)lVar1,
                                               (int)((ulonglong)lVar1 >> 0x20) +
                                               *(int *)(param_1 + 0x4e4) * (uVar14 - 2),10000,0),
                     uVar2 <= uVar20 && (local_44 == local_4c)))) {
              *(undefined1 *)(param_1 + 0x4e8) = 1;
            }
            uVar15 = uVar14 + 1;
            if ((uVar19 == uVar8) && (uVar14 != 0)) {
              uVar8 = uVar19;
            }
            else {
              *puVar4 = uVar14;
              puVar7 = puVar4 + 2;
              local_3c = local_3c + 1;
              puVar4[1] = uVar8;
              puVar4 = puVar7;
              local_44 = uVar19;
              if ((0x13ff < local_3c) && (uVar15 < uVar10)) break;
            }
            uVar14 = (uVar15 * 0x28) / uVar10;
            if (uVar16 + 9 < uVar14) {
              FUN_ram_02de0d7e(param_1,uVar14 + 0x1e);
              uVar16 = uVar14;
            }
            uVar14 = uVar15;
            uVar19 = uVar8;
          }
          uVar9 = 0;
          *(uint *)(param_1 + 0x4ec) = local_3c;
        }
      }
    }
  }
LAB_ram_02de1d16:
  FUN_ram_02d1b5be(iVar3);
  return uVar9;
}
