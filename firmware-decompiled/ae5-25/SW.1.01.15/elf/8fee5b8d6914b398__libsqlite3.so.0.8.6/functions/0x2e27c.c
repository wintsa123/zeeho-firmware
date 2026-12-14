// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024944、FUN_0002e218、FUN_0001e6b4，操作全局量 LAB_0002e340、LAB_0002e3a6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002e27c
// 地址：0x2e27c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e27c(int param_1,byte *param_2)

{
  int *piVar1;
  undefined1 uVar2;
  short sVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int extraout_r2;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  uint local_24;

  puVar6 = *(undefined4 **)(param_1 + 0x18);
  piVar12 = (int *)*puVar6;
  iVar11 = puVar6[3];
  if (*param_2 == 0x99) {
    uVar9 = *(ushort *)(puVar6 + 7) & 8;
    if (((*(ushort *)(puVar6 + 7) & 8) == 0) && (*(uint *)(param_1 + 0x10) == (uint)param_2[0x26]))
    {
      piVar14 = *(int **)(iVar11 + 0x28);
      uVar13 = *(uint *)(iVar11 + 0x2c);
      piVar10 = piVar14;
      if (0 < (int)uVar13) {
        do {
          if ((*piVar10 != 0) && (iVar8 = FUN_00024944(*piVar10,param_2,0xffffffff), iVar8 == 0))
          goto LAB_0002e340;
          uVar9 = uVar9 + 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != uVar13);
      }
      uVar2 = *(undefined1 *)(*piVar12 + 0x42);
      iVar8 = FUN_0002e218(*piVar12,piVar14,0x10,iVar11 + 0x2c,&local_24);
      *(int *)(iVar11 + 0x28) = iVar8;
      uVar9 = local_24;
      if (-1 < (int)local_24) {
        puVar6 = *(undefined4 **)(param_2 + 0x14);
        iVar15 = piVar12[0xb];
        iVar16 = iVar8 + local_24 * 0x10;
        *(byte **)(iVar8 + local_24 * 0x10) = param_2;
        iVar8 = *piVar12;
        piVar12[0xb] = iVar15 + 1;
        uVar5 = *(undefined4 *)(param_2 + 8);
        *(int *)(iVar16 + 8) = iVar15 + 1;
        uVar7 = 0;
        if (puVar6 != (undefined4 *)0x0) {
          uVar7 = *puVar6;
        }
        uVar7 = FUN_0001e6b4(iVar8,uVar5,uVar7,uVar2,0);
        bVar17 = *(int *)(param_2 + 4) << 0x1b < 0;
        if (bVar17) {
          iVar8 = piVar12[10];
          iVar15 = iVar8 + 1;
        }
        else {
          iVar8 = -1;
          iVar15 = extraout_r2;
        }
        *(undefined4 *)(iVar16 + 4) = uVar7;
        if (bVar17) {
          piVar12[10] = iVar15;
        }
        *(int *)(iVar16 + 0xc) = iVar8;
      }
LAB_0002e340:
      *(short *)(param_2 + 0x22) = (short)uVar9;
      *(int *)(param_2 + 0x28) = iVar11;
      return 1;
    }
  }
  else if ((*param_2 & 0xfd) == 0x98) {
    piVar10 = (int *)puVar6[1];
    if (piVar10 != (int *)0x0) {
      piVar14 = piVar10 + 2;
      if (0 < *piVar10) {
        iVar8 = 0;
        do {
          piVar1 = piVar14 + 0xb;
          iVar8 = iVar8 + 1;
          piVar14 = piVar14 + 0x12;
          if (*(int *)(param_2 + 0x1c) == *piVar1) {
            if ((int)*(uint *)(iVar11 + 0x20) < 1) goto LAB_0002e3a6;
            uVar9 = 0;
            iVar8 = *(int *)(iVar11 + 0x1c);
            goto LAB_0002e37e;
          }
        } while (*piVar10 != iVar8);
      }
    }
    return 1;
  }
  return 0;
  while( true ) {
    uVar9 = uVar9 + 1;
    iVar8 = iVar8 + 0x18;
    if (uVar9 == *(uint *)(iVar11 + 0x20)) break;
LAB_0002e37e:
    if ((*(int *)(param_2 + 0x1c) == *(int *)(iVar8 + 4)) &&
       (*(int *)(iVar8 + 8) == (int)*(short *)(param_2 + 0x20))) goto LAB_0002e38e;
  }
LAB_0002e3a6:
  iVar8 = FUN_0002e218(*piVar12,*(int *)(iVar11 + 0x1c),0x18,iVar11 + 0x20,&local_24);
  *(int *)(iVar11 + 0x1c) = iVar8;
  uVar9 = local_24;
  if (-1 < (int)local_24) {
    iVar15 = *(int *)(param_2 + 0x1c);
    sVar3 = *(short *)(param_2 + 0x20);
    piVar10 = *(int **)(iVar11 + 0x18);
    iVar16 = iVar8 + local_24 * 0x18;
    *(undefined4 *)(iVar8 + local_24 * 0x18) = *(undefined4 *)(param_2 + 0x2c);
    iVar8 = piVar12[0xb];
    *(int *)(iVar16 + 4) = iVar15;
    *(int *)(iVar16 + 8) = (int)sVar3;
    piVar12[0xb] = iVar8 + 1;
    *(int *)(iVar16 + 0x10) = iVar8 + 1;
    *(byte **)(iVar16 + 0x14) = param_2;
    if (piVar10 != (int *)0x0) {
      if (0 < *piVar10) {
        iVar8 = 0;
        puVar6 = (undefined4 *)piVar10[1];
        do {
          pcVar4 = (char *)*puVar6;
          if (((*pcVar4 == -0x68) && (iVar15 == *(int *)(pcVar4 + 0x1c))) &&
             ((int)*(short *)(pcVar4 + 0x20) == (int)sVar3)) {
            *(int *)(iVar16 + 0xc) = iVar8;
            goto LAB_0002e38e;
          }
          iVar8 = iVar8 + 1;
          puVar6 = puVar6 + 5;
        } while (*piVar10 != iVar8);
      }
    }
    iVar8 = *(int *)(iVar11 + 0xc);
    *(int *)(iVar11 + 0xc) = iVar8 + 1;
    *(int *)(iVar16 + 0xc) = iVar8;
  }
LAB_0002e38e:
  *(int *)(param_2 + 0x28) = iVar11;
  *(short *)(param_2 + 0x22) = (short)uVar9;
  *param_2 = 0x9a;
  return 1;
}
