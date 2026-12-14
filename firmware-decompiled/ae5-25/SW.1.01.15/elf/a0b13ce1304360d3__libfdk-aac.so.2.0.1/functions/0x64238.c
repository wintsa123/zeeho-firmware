// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_00061668，操作全局量 DAT_000bbfb0、DAT_000bbf28，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00064238
// 地址：0x64238
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00064238(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 uVar19;
  bool bVar20;

  iVar7 = *(int *)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 4);
  iVar2 = *(int *)(param_2 + 8);
  iVar9 = *(int *)(param_2 + 0xc);
  *(int *)(param_1 + 0x17c) = iVar9;
  *(int *)(param_1 + 0xac) = iVar2;
  *(int *)(param_1 + 0xbc) = iVar7 * iVar2;
  iVar2 = **(int **)(param_1 + 0x16c);
  *(int *)(param_1 + 0x178) = iVar9;
  uVar10 = iVar9 - 4;
  if (-1 < iVar2 << 0x1a) {
    iVar7 = iVar7 + 7;
  }
  *(int *)(param_1 + 0xd8) = iVar7;
  *(undefined4 *)(param_1 + 0xd0) = 0xc;
  iVar2 = **(int **)(param_1 + 0x16c);
  if (iVar2 << 0x1a < 0) {
    switch(uVar10) {
    case 0:
      puVar15 = &DAT_000bbfb0;
      *(undefined **)(param_1 + 0xdc) = &DAT_000bbfb0;
      break;
    case 1:
      puVar15 = &DAT_000bbf28;
      *(undefined **)(param_1 + 0xdc) = &DAT_000bbf28;
      break;
    default:
      goto switchD_00064286_caseD_2;
    case 3:
      puVar15 = &DAT_000bbea0;
      *(undefined **)(param_1 + 0xdc) = &DAT_000bbea0;
      break;
    case 5:
      puVar15 = &DAT_000bbe18;
      *(undefined **)(param_1 + 0xdc) = &DAT_000bbe18;
      break;
    case 8:
      puVar15 = &DAT_000bbd90;
      *(undefined **)(param_1 + 0xdc) = &DAT_000bbd90;
      break;
    case 0xb:
      puVar15 = &DAT_000bbd08;
      *(undefined **)(param_1 + 0xdc) = &DAT_000bbd08;
      break;
    case 0x13:
      puVar15 = &DAT_000bbc80;
      *(undefined1 **)(param_1 + 0xdc) = &DAT_000bbc80;
    }
    goto LAB_00064338;
  }
  if (uVar10 < 0x19) {
    iVar2 = (int)&switchD_000642ca::switchdataD_000642cc +
            (&switchD_000642ca::switchdataD_000642cc)[uVar10];
    switch(uVar10) {
    case 0:
      puVar15 = &DAT_000bc368;
      *(undefined **)(param_1 + 0xdc) = &DAT_000bc368;
      break;
    case 1:
      puVar15 = &DAT_000bc2e0;
      *(undefined **)(param_1 + 0xdc) = &DAT_000bc2e0;
      break;
    default:
      goto switchD_00064286_caseD_2;
    case 3:
      puVar15 = &DAT_000bc258;
      *(undefined **)(param_1 + 0xdc) = &DAT_000bc258;
      break;
    case 6:
      puVar15 = &DAT_000bc1d0;
      *(undefined **)(param_1 + 0xdc) = &DAT_000bc1d0;
      break;
    case 10:
      puVar15 = &DAT_000bc148;
      *(undefined **)(param_1 + 0xdc) = &DAT_000bc148;
      break;
    case 0x10:
      puVar15 = &DAT_000bc0c0;
      *(undefined **)(param_1 + 0xdc) = &DAT_000bc0c0;
      break;
    case 0x18:
      puVar15 = &DAT_000bc038;
      *(undefined **)(param_1 + 0xdc) = &DAT_000bc038;
    }
LAB_00064338:
    FUN_000a8b30(*(undefined4 *)(param_1 + 0xe4),0x74,iVar2,puVar15,param_4);
    if (*(int *)(param_1 + 0xd8) < 1) {
      piVar11 = *(int **)(param_1 + 0xe4);
      iVar7 = -1;
      iVar9 = *(int *)(param_1 + 0xdc);
      iVar2 = 0;
    }
    else {
      iVar9 = *(int *)(param_1 + 0xdc);
      piVar11 = *(int **)(param_1 + 0xe4);
      pcVar4 = (char *)(iVar9 + -1);
      iVar2 = 0;
      do {
        iVar7 = iVar2;
        pcVar4 = pcVar4 + 1;
        iVar2 = iVar7 + 1;
        piVar11[*pcVar4 + 1] = iVar2;
      } while (iVar2 < *(int *)(param_1 + 0xd8));
    }
    iVar7 = *(char *)(iVar9 + iVar7) + 2;
    if (iVar7 < 0x1d) {
      piVar5 = piVar11 + iVar7;
      do {
        piVar12 = piVar5 + 1;
        *piVar5 = iVar2;
        piVar5 = piVar12;
      } while (piVar11 + 0x1d != piVar12);
    }
    piVar5 = (int *)(param_1 + 0xe4);
    piVar12 = piVar11;
    do {
      piVar13 = piVar12 + 1;
      piVar5 = piVar5 + 1;
      *piVar5 = piVar12[1] - *piVar12;
      piVar12 = piVar13;
    } while (piVar11 + 0x1c != piVar13);
    iVar2 = *(int *)(param_2 + 0x10);
    uVar8 = *(undefined4 *)(param_2 + 0x14);
    iVar9 = *(int *)(param_2 + 0x20);
    *(int *)(param_1 + 0x54) = iVar2;
    iVar18 = *(int *)(param_2 + 0x34);
    *(int *)(param_1 + 0x60) = iVar18;
    uVar19 = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(param_1 + 0x58) = uVar19;
    uVar3 = *(undefined4 *)(param_2 + 0x30);
    *(undefined4 *)(param_1 + 0x6c) = uVar8;
    *(undefined4 *)(param_1 + 0x5c) = uVar3;
    iVar7 = *(int *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 100) = uVar3;
    *(int *)(param_1 + 0x70) = iVar7;
    *(undefined4 *)(param_1 + 0x74) = 0;
    if (iVar7 == 2) {
      *(undefined4 *)(param_1 + 0x70) = 1;
    }
    piVar11 = *(int **)(param_1 + 0x16c);
    if (*piVar11 << 0x1e < 0) {
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x1c);
    }
    bVar20 = *(int *)(param_1 + 0xc0) == -1;
    if (bVar20) {
      uVar3 = uVar19;
    }
    *(int *)(param_1 + 0x90) = (int)*(short *)(&DAT_000bbbe0 + iVar9 * 2) << 0x10;
    *(undefined *)(param_1 + 0x94) = (&DAT_000bbbd8)[iVar9];
    uVar8 = *(undefined4 *)(param_2 + 0x24);
    uVar17 = *(undefined4 *)(param_2 + 0x28);
    if (bVar20) {
      *(undefined4 *)(param_1 + 0x5c) = uVar19;
    }
    *(undefined4 *)(param_1 + 0x80) = uVar8;
    *(undefined4 *)(param_1 + 0x88) = uVar17;
    *(undefined4 *)(param_1 + 0x68) = uVar3;
    *(uint *)(param_1 + 0x39c) = (uint)*(byte *)(param_2 + 0xb5);
    *(uint *)(param_1 + 0x1d4) = (uint)*(byte *)(param_2 + 0xa9);
    if (0 < iVar18) {
      iVar2 = 0;
      do {
        *(char *)((int)piVar11 + iVar2 + 0xb6) = (char)*(undefined4 *)(param_1 + 0x17c);
        piVar11 = *(int **)(param_1 + 0x16c);
        *(uint *)(*(int *)(param_1 + 0x180) + iVar2 * 4) =
             (uint)*(byte *)((int)piVar11 + iVar2 + 0xb6);
        iVar2 = iVar2 + 1;
        iVar7 = *(int *)(param_1 + 0x60);
      } while (iVar2 < iVar7);
      if (*(int *)(param_1 + 0x74) == 0) {
        iVar2 = *(int *)(param_1 + 0x54);
        if (0 < iVar7) {
          puVar15 = (undefined1 *)(param_1 + 0x15c);
          do {
            puVar16 = puVar15 + 1;
            *puVar15 = 0;
            puVar15[5] = 0;
            puVar15 = puVar16;
          } while ((undefined1 *)(param_1 + 0x15c) + iVar7 != puVar16);
        }
      }
      else {
        if (0 < iVar7) {
          pcVar6 = (char *)(param_1 + 0x15c) + iVar7;
          iVar2 = param_2;
          pcVar4 = (char *)(param_1 + 0x15c);
          do {
            while( true ) {
              cVar1 = *(char *)(iVar2 + 0x50);
              pcVar14 = pcVar4 + 1;
              *pcVar4 = cVar1;
              if (cVar1 != '\0') break;
              iVar2 = iVar2 + 8;
              pcVar4[5] = '\0';
              pcVar4[10] = '\0';
              pcVar4 = pcVar14;
              if (pcVar6 == pcVar14) goto LAB_000644ac;
            }
            uVar10 = *(uint *)(iVar2 + 0x54);
            iVar2 = iVar2 + 8;
            pcVar4[5] = (char)uVar10;
            iVar7 = *(int *)(*(int *)(param_1 + 0xe4) + (uVar10 & 0xff) * 4) + -7;
            if (iVar7 < 3) {
              iVar7 = 3;
            }
            pcVar4[10] = (char)iVar7;
            pcVar4 = pcVar14;
          } while (pcVar6 != pcVar14);
        }
LAB_000644ac:
        iVar2 = *(int *)(param_1 + 0x54);
      }
    }
    if (iVar2 == 7) {
      uVar3 = 1;
      *(undefined4 *)(param_1 + 0x98) = 1;
      *(undefined4 *)(param_1 + 0xa0) = 1;
      if (*(int *)(param_1 + 0x70) == 2) {
        uVar3 = 2;
      }
      *(undefined4 *)(param_1 + 0xa4) = 2;
      *(undefined4 *)(param_1 + 0xa8) = uVar3;
      *(uint *)(param_1 + 0x1d0) = (uint)*(byte *)(param_2 + 0xa6);
      *(uint *)(param_1 + 0x84) = (uint)*(byte *)(param_2 + 0xa7);
      FUN_00061668(param_2);
      return 0;
    }
    uVar3 = 0xfffffc22;
  }
  else {
switchD_00064286_caseD_2:
    uVar3 = 0xfffffc21;
  }
  return uVar3;
}
