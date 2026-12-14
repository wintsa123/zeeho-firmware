// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00099450，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00087348
// 地址：0x87348
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00087348(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  double *pdVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  double *pdVar12;
  double *pdVar13;
  undefined4 *puVar14;
  double *pdVar15;
  int iVar16;
  double *pdVar17;
  double *pdVar18;
  int iVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  int local_78;
  int local_74;
  double *local_70;
  double *local_6c;

  iVar16 = *(int *)(param_2 + 0xe80);
  iVar6 = *(int *)(param_2 + 0xe70);
  if (0 < *(int *)(param_2 + 0xe7c)) {
    iVar1 = iVar16 * 8;
    iVar3 = iVar16 + *(int *)(param_2 + 0xe7c);
    iVar19 = iVar16 - iVar6;
    pdVar17 = (double *)(param_1 + iVar1);
    pdVar13 = *(double **)(param_2 + 0xe58);
    pdVar18 = (double *)(param_2 + ((iVar16 + 0xbe) - iVar6) * 8);
    iVar7 = *(int *)(param_2 + 0xe78);
    local_6c = (double *)(param_3 + iVar1);
    local_70 = (double *)(param_2 + iVar1 + 0x5f0);
    local_74 = iVar6 - iVar16;
    local_78 = 0;
    do {
      pdVar2 = (double *)(param_2 + 0xe58);
      do {
        pdVar8 = pdVar2 + -1;
        *(undefined4 *)pdVar8 = *(undefined4 *)(pdVar2 + -2);
        *(undefined4 *)((int)pdVar2 + -4) = *(undefined4 *)((int)pdVar2 + -0xc);
        pdVar2 = pdVar8;
      } while (pdVar8 != (double *)(param_2 + 0xe38));
      dVar23 = 0.0;
      pdVar2 = pdVar13;
      pdVar8 = pdVar18;
      do {
        dVar21 = *pdVar8;
        pdVar8 = pdVar8 + 1;
        dVar20 = *pdVar2;
        pdVar2 = pdVar2 + 1;
        dVar23 = dVar23 + dVar21 * dVar20;
      } while (pdVar8 != pdVar18 + 9);
      dVar21 = *(double *)(param_2 + 0xe60);
      dVar20 = dVar21 * dVar23;
      *(double *)(param_2 + 0xe30) = dVar20;
      if (iVar7 == 3) {
        iVar4 = -0x18;
        puVar14 = (undefined4 *)(param_2 + 0xea0);
        iVar9 = local_74;
        if (-1 < iVar16 - iVar6) {
          iVar9 = 0;
        }
        do {
          puVar10 = puVar14;
          do {
            puVar11 = puVar10 + 10;
            puVar10[2] = *puVar10;
            puVar10[3] = puVar10[1];
            puVar10 = puVar11;
          } while (puVar11 != puVar14 + 0x28);
          iVar4 = iVar4 + 8;
          puVar14 = puVar14 + -2;
        } while (iVar4 != 8);
        iVar4 = *(int *)(param_2 + 0xe74);
        if (-1 < iVar4) {
          pdVar15 = (double *)(param_2 + 0xf28);
          pdVar8 = (double *)(param_4 + iVar19 * 8 + 0x48 + local_78);
          pdVar2 = (double *)(param_2 + 0xe88);
          do {
            if (iVar9 < 9) {
              dVar20 = 0.0;
              pdVar12 = pdVar13 + 9;
              pdVar5 = pdVar8;
              do {
                pdVar12 = pdVar12 + -1;
                pdVar5 = pdVar5 + -1;
                dVar20 = dVar20 + *pdVar5 * *pdVar12;
              } while (pdVar12 != pdVar13 + iVar9);
            }
            else {
              dVar20 = 0.0;
            }
            pdVar8 = pdVar8 + 0x108;
            dVar22 = *pdVar15;
            pdVar15 = pdVar15 + 1;
            *pdVar2 = dVar20 * dVar21 + dVar22 * dVar23;
            pdVar2 = pdVar2 + 5;
          } while (pdVar15 != (double *)(param_2 + (iVar4 + 0x1e6) * 8));
          pdVar8 = (double *)(param_4 + local_78 + iVar1);
          pdVar2 = (double *)(param_2 + 0xe88);
          do {
            dVar23 = 0.0;
            pdVar12 = pdVar2 + 5;
            pdVar15 = (double *)&DAT_00099450;
            do {
              dVar21 = *pdVar2;
              pdVar2 = pdVar2 + 1;
              dVar20 = *pdVar15;
              pdVar15 = pdVar15 + 1;
              dVar23 = dVar23 - dVar21 * dVar20;
            } while (pdVar2 != pdVar12);
            *pdVar8 = dVar23;
            pdVar8 = pdVar8 + 0x108;
          } while (pdVar2 != (double *)(param_2 + iVar4 * 0x28 + 0xeb0));
          dVar20 = *(double *)(param_2 + 0xe30);
        }
      }
      dVar23 = 0.0;
      pdVar8 = (double *)&DAT_00099450;
      pdVar2 = (double *)(param_2 + 0xe38);
      while( true ) {
        dVar21 = *pdVar8;
        pdVar8 = pdVar8 + 1;
        dVar23 = dVar23 + dVar21 * dVar20;
        if ((double *)(param_2 + 0xe58) == pdVar2) break;
        dVar20 = *pdVar2;
        pdVar2 = pdVar2 + 1;
      }
      iVar16 = iVar16 + 1;
      dVar20 = *pdVar17;
      pdVar18 = pdVar18 + 1;
      local_78 = local_78 + 8;
      local_74 = local_74 + -1;
      *local_6c = dVar20 - dVar23;
      local_6c = local_6c + 1;
      dVar21 = *pdVar17;
      pdVar17 = pdVar17 + 1;
      *local_70 = (dVar20 - dVar23) + dVar21;
      local_70 = local_70 + 1;
      *(int *)(param_2 + 0xe80) = iVar16;
    } while (iVar16 != iVar3);
  }
  return;
}
