// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f68a，操作全局量 LAB_ram_02d8ebba、LAB_ram_02d8eb8a，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d8eaa6
// 地址：0x2d8eaa6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8eaa6(int *param_1)

{
  byte bVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;

  iVar7 = param_1[4];
  iVar17 = *param_1;
  uVar10 = param_1[1];
  uVar13 = param_1[2];
  uVar8 = (uint)*(byte *)(iVar7 + 0x2d5c4);
  uVar11 = (uint)*(byte *)(iVar7 + 0x2d351);
  uVar9 = *(uint *)(iVar7 + 0x2d318);
  iVar6 = *(int *)(iVar7 + 0x2d560);
  piVar2 = (int *)(iVar7 + 0x2d5a8);
  do {
    do {
      while( true ) {
        if (uVar8 < uVar11) {
          bVar1 = *(byte *)(iVar7 + 0x2d352 + uVar8);
        }
        else {
          if (uVar13 <= uVar10) {
            if (*(int *)(iVar7 + 0x2d5a8) < 1) {
              *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 0x2d344);
            }
            *(char *)(iVar7 + 0x2d5c4) = (char)uVar8;
            *(uint *)(iVar7 + 0x2d318) = uVar9;
            return 0;
          }
          bVar1 = *(byte *)(iVar17 + uVar10);
        }
        uVar4 = (uint)bVar1;
        uVar5 = uVar9 << 8;
        uVar9 = uVar4 | uVar5;
        if (*(char *)(iVar7 + 0x2d5ac) != '\0') break;
        if (iVar6 != 1) {
          if (*(char *)(iVar7 + 0x2d5e6) == '\0') {
            uVar12 = uVar9 & 0xfffffc;
          }
          else {
            uVar12 = uVar9 & 0xfffff8;
          }
          if (uVar12 != 0x80) goto LAB_ram_02d8ebba;
          *(char *)(iVar7 + 0x2d5ac) = '\x01';
          *(int *)(iVar7 + 0x2d560) = 1;
          *(uint *)(iVar7 + 0x2d5d0) = *(uint *)(iVar7 + 0x2d5d0) | 4;
        }
LAB_ram_02d8eb8a:
        if (*(char *)(iVar7 + 0x2d5e6) == '\0') {
          uVar5 = uVar9 & 0xfffffc;
        }
        else {
          uVar5 = uVar9 & 0xfffff8;
        }
        if (uVar5 == 0x80) {
LAB_ram_02d8ec90:
          pcVar3 = FUN_ram_02d8ea08;
          goto LAB_ram_02d8ece2;
        }
        if (uVar8 < uVar11) {
          uVar8 = uVar8 + 1;
        }
        else if (uVar10 < uVar13) {
          if (*piVar2 < 1) {
LAB_ram_02d8ebcc:
            *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 0x2d344);
            return 1;
          }
          *piVar2 = *piVar2 + -1;
          uVar10 = uVar10 + 1;
        }
        iVar6 = 1;
      }
      if (iVar6 == 1) goto LAB_ram_02d8eb8a;
LAB_ram_02d8ebba:
      if (uVar8 < uVar11) {
        uVar8 = uVar8 + 1;
      }
      else if (uVar10 < uVar13) {
        if (*piVar2 < 1) goto LAB_ram_02d8ebcc;
        *piVar2 = *piVar2 + -1;
        uVar10 = uVar10 + 1;
      }
    } while (uVar5 != 0x100);
    *(undefined4 *)(iVar7 + 0x2d4d4) = 0;
    if (uVar4 == 0xb6) {
      piVar2 = (int *)FUN_ram_02d7f68a(param_1[7]);
      if (((piVar2 != (int *)0x0) && (*(char *)(iVar7 + 0x2d5d5) == '\0')) && (*piVar2 != 0)) {
        iVar6 = piVar2[2];
        iVar17 = piVar2[3];
        iVar14 = piVar2[4];
        iVar15 = piVar2[5];
        iVar16 = piVar2[6];
        iVar18 = piVar2[7];
        iVar19 = piVar2[8];
        iVar20 = piVar2[9];
        iVar21 = piVar2[10];
        *(int *)(iVar7 + 0x2d27c) = piVar2[1];
        *(int *)(iVar7 + 0x2d280) = iVar6;
        *(int *)(iVar7 + 0x2d284) = iVar17;
        *(int *)(iVar7 + 0x2d288) = iVar14;
        *(int *)(iVar7 + 0x2d28c) = iVar15;
        *(int *)(iVar7 + 0x2d290) = iVar16;
        *(int *)(iVar7 + 0x2d294) = iVar18;
        *(int *)(iVar7 + 0x2d298) = iVar19;
        *(int *)(iVar7 + 0x2d29c) = iVar20;
        *(int *)(iVar7 + 0x2d2a0) = iVar21;
        iVar6 = piVar2[0xc];
        iVar17 = piVar2[0xd];
        iVar14 = piVar2[0xe];
        iVar15 = piVar2[0xf];
        iVar16 = piVar2[0x10];
        iVar18 = piVar2[0x11];
        iVar19 = piVar2[0x12];
        *(int *)(iVar7 + 0x2d2a4) = piVar2[0xb];
        *(int *)(iVar7 + 0x2d2a8) = iVar6;
        *(int *)(iVar7 + 0x2d2ac) = iVar17;
        *(int *)(iVar7 + 0x2d2b0) = iVar14;
        *(int *)(iVar7 + 0x2d2b4) = iVar15;
        *(int *)(iVar7 + 0x2d2b8) = iVar16;
        *(int *)(iVar7 + 0x2d2bc) = iVar18;
        *(int *)(iVar7 + 0x2d2c0) = iVar19;
        *(undefined1 *)(iVar7 + 0x2d5d5) = 1;
        uVar11 = *(int *)(iVar7 + 0x58) + 1U & 0x7f;
        iVar6 = iVar7 + uVar11 * 0x54;
        *(uint *)(iVar7 + 0x58) = uVar11;
        *(undefined2 *)(iVar6 + 0x5e) = *(undefined2 *)(iVar7 + 0x2d27c);
        *(undefined2 *)(iVar6 + 0x5c) = *(undefined2 *)(iVar7 + 0x2d27e);
        if (*(char *)(iVar7 + 0x2d2cf) == '\0') {
          *(undefined1 *)(iVar6 + 0x91) = 1;
        }
        else {
          *(undefined1 *)(iVar6 + 0x91) = 3;
        }
        *(undefined4 *)(iVar7 + 0x2d5b4) = 1;
        *(char *)(iVar7 + 0x2d5d9) = (char)*(undefined2 *)(iVar7 + 0x2d292);
      }
      *(undefined1 *)(iVar7 + 0x2d5ac) = 1;
      goto LAB_ram_02d8ec90;
    }
    if (uVar4 == 0xb3) {
      pcVar3 = FUN_ram_02d9058c;
      goto LAB_ram_02d8ece2;
    }
    if (uVar4 - 0x20 < 0x10) {
      *(undefined1 *)(iVar7 + 0x2d5ac) = 1;
      pcVar3 = FUN_ram_02d90ea4;
      goto LAB_ram_02d8ece2;
    }
    if (uVar4 == 0xb2) {
      pcVar3 = FUN_ram_02d8ffd4;
      goto LAB_ram_02d8ece2;
    }
  } while (uVar4 != 0xb5);
  pcVar3 = FUN_ram_02d8fe7a;
LAB_ram_02d8ece2:
  *(code **)(iVar7 + 8) = pcVar3;
  param_1[1] = uVar10;
  *(char *)(iVar7 + 0x2d5c4) = (char)uVar8;
  *(uint *)(iVar7 + 0x2d318) = uVar9;
  return 1;
}
