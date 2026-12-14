// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10ba6、FUN_ram_02d8b4b2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dff5fa
// 地址：0x2dff5fa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dff5fa(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int extraout_a1;
  int extraout_a1_00;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint local_3c;

  puVar6 = *(undefined4 **)(param_1 + 0xfc);
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffdf;
  if (*(int *)(param_1 + 0x60) != 0) {
    uVar7 = *(uint *)(param_1 + *(int *)(param_1 + 0x6c) * 0xc + 0x188);
    iVar8 = *(int *)(param_1 + 0x11c);
    (*(code *)puVar6[1])(param_2,(code *)puVar6[1],uVar7 & 0xfffffe00,0,0);
    if ((extraout_a1 < 0) ||
       (iVar1 = (*(code *)*puVar6)(param_2,iVar8,0x4000,(code *)*puVar6), iVar1 < 1)) {
      return 1;
    }
    piVar9 = (int *)(iVar8 + (uVar7 & 0x1ff));
    iVar1 = iVar1 - (uVar7 & 0x1ff);
    if (*(code **)(param_1 + 0xf8) != (code *)0x0) {
      (**(code **)(param_1 + 0xf8))(piVar9,iVar1);
    }
    local_3c = *piVar9 - 4;
    piVar9 = piVar9 + 2;
    uVar7 = uVar7 + 8;
    uVar5 = iVar1 - 8;
    do {
      if (local_3c < 8) break;
      iVar8 = *piVar9;
      uVar11 = piVar9[1] + 1U & 0xfffffffe;
      uVar10 = uVar11 + 8;
      if (local_3c < uVar10) break;
      if (uVar5 < uVar10) {
        iVar1 = *(int *)(param_1 + 0x11c);
        (*(code *)puVar6[1])(param_2,(code *)puVar6[1],uVar7 & 0xfffffe00,0,0);
        if (extraout_a1_00 < 0) {
          return 1;
        }
        iVar2 = (*(code *)*puVar6)(param_2,iVar1,uVar11 + 0x808,(code *)*puVar6);
        if (iVar2 < 1) {
          return 1;
        }
        piVar9 = (int *)(iVar1 + (uVar7 & 0x1ff));
        uVar5 = iVar2 - (uVar7 & 0x1ff);
        if (*(code **)(param_1 + 0xf8) != (code *)0x0) {
          (**(code **)(param_1 + 0xf8))(piVar9,uVar5);
        }
      }
      if (iVar8 == 0x68727473) {
        iVar8 = piVar9[3];
        iVar1 = piVar9[4];
        iVar2 = piVar9[5];
        iVar12 = piVar9[6];
        iVar13 = piVar9[7];
        iVar14 = piVar9[8];
        iVar15 = piVar9[9];
        iVar16 = piVar9[10];
        iVar17 = piVar9[0xb];
        *(int *)(param_1 + 0x5d0) = piVar9[2];
        *(int *)(param_1 + 0x5d4) = iVar8;
        *(int *)(param_1 + 0x5d8) = iVar1;
        *(int *)(param_1 + 0x5dc) = iVar2;
        *(int *)(param_1 + 0x5e0) = iVar12;
        *(int *)(param_1 + 0x5e4) = iVar13;
        *(int *)(param_1 + 0x5e8) = iVar14;
        *(int *)(param_1 + 0x5ec) = iVar15;
        *(int *)(param_1 + 0x5f0) = iVar16;
        *(int *)(param_1 + 0x5f4) = iVar17;
        iVar8 = piVar9[0xd];
        iVar1 = piVar9[0xe];
        iVar2 = piVar9[0xf];
        iVar12 = piVar9[0x10];
        iVar13 = piVar9[0x11];
        *(int *)(param_1 + 0x5f8) = piVar9[0xc];
        *(int *)(param_1 + 0x5fc) = iVar8;
        *(int *)(param_1 + 0x600) = iVar1;
        *(int *)(param_1 + 0x604) = iVar2;
        *(int *)(param_1 + 0x608) = iVar12;
        *(int *)(param_1 + 0x60c) = iVar13;
      }
      else if (iVar8 == 0x78646e69) {
        uVar11 = *(uint *)(param_1 + 0x48) & 0xfffffffb;
        if ((*(char *)(param_1 + 0xc9) == '\0') && (*(char *)(param_1 + 0xaa0) != '\0')) {
          *(uint *)(param_1 + 0x48) = uVar11;
        }
        else {
          *(uint *)(param_1 + 0x48) = uVar11 | 0x10;
          iVar8 = piVar9[1];
          iVar1 = piVar9[2];
          iVar2 = piVar9[3];
          iVar12 = piVar9[4];
          iVar13 = piVar9[5];
          iVar14 = piVar9[6];
          iVar15 = piVar9[7];
          *(int *)(param_1 + 0xa30) = *piVar9;
          *(int *)(param_1 + 0xa34) = iVar8;
          *(int *)(param_1 + 0xa38) = iVar1;
          *(int *)(param_1 + 0xa3c) = iVar2;
          *(int *)(param_1 + 0xa40) = iVar12;
          *(int *)(param_1 + 0xa44) = iVar13;
          *(int *)(param_1 + 0xa48) = iVar14;
          *(int *)(param_1 + 0xa4c) = iVar15;
          iVar8 = FUN_ram_02d1b476(*(int *)(param_1 + 0xa3c) << 4);
          *(int *)(param_1 + 0xa50) = iVar8;
          if (iVar8 == 0) {
            return 1;
          }
          piVar3 = piVar9 + 8;
          for (uVar11 = 0; piVar4 = (int *)(iVar8 + uVar11 * 0x10),
              uVar11 < *(uint *)(param_1 + 0xa3c); uVar11 = uVar11 + 1) {
            iVar1 = piVar3[1];
            iVar2 = piVar3[2];
            iVar12 = piVar3[3];
            *piVar4 = *piVar3;
            piVar4[1] = iVar1;
            piVar4[2] = iVar2;
            piVar4[3] = iVar12;
            piVar3 = piVar3 + 4;
          }
        }
      }
      else if (iVar8 == 0x66727473) {
        iVar8 = piVar9[3];
        iVar1 = piVar9[4];
        iVar2 = piVar9[5];
        iVar12 = piVar9[6];
        iVar13 = piVar9[7];
        iVar14 = piVar9[8];
        iVar15 = piVar9[9];
        iVar16 = piVar9[10];
        iVar17 = piVar9[0xb];
        *(int *)(param_1 + 0x610) = piVar9[2];
        *(int *)(param_1 + 0x614) = iVar8;
        *(int *)(param_1 + 0x618) = iVar1;
        *(int *)(param_1 + 0x61c) = iVar2;
        *(int *)(param_1 + 0x620) = iVar12;
        *(int *)(param_1 + 0x624) = iVar13;
        *(int *)(param_1 + 0x628) = iVar14;
        *(int *)(param_1 + 0x62c) = iVar15;
        *(int *)(param_1 + 0x630) = iVar16;
        *(int *)(param_1 + 0x634) = iVar17;
        *(uint *)(param_1 + 0x908) = uVar11 - 0x28;
        if (uVar11 - 0x2c < 0x61) {
          iVar8 = FUN_ram_02d1b476();
          *(int *)(param_1 + 0x904) = iVar8;
          if (iVar8 == 0) {
            return 1;
          }
          FUN_ram_02d10ba6(iVar8,piVar9 + 0xc,*(undefined4 *)(param_1 + 0x908));
        }
      }
      local_3c = local_3c - uVar10;
      piVar9 = (int *)((int)piVar9 + uVar10);
      uVar7 = uVar7 + uVar10;
      uVar5 = uVar5 - uVar10;
    } while (local_3c != 0);
    iVar8 = FUN_ram_02d8b4b2(param_1 + 0x610);
    if (1 < iVar8) {
      *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x20;
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 0x6e0) = 1;
  return 0;
}
