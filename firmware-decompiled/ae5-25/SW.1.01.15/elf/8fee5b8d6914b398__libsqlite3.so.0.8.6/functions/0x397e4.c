// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024944、software_udf、FUN_00018d30、FUN_000397b0，操作全局量 LAB_00039842、LAB_00039902，根据条件分支处理，包含循环遍历。
// 名称：FUN_000397e4
// 地址：0x397e4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_000397e4(undefined4 *param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  byte bVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  byte *pbVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  byte bVar19;
  int *piVar20;

  uVar12 = (uint)*(byte *)((int)param_1 + 0x12);
  uVar9 = (uint)*(byte *)((int)param_1 + 0x11);
  iVar15 = param_1[6];
  if (uVar12 <= uVar9) {
    do {
      iVar17 = (int)*(short *)((int)param_1 + (uVar12 + 0x23) * 2);
      iVar16 = param_1[uVar12 + 6];
      if ((iVar17 == -2) && (param_1[3] == 0)) {
        return (int *)0x0;
      }
      puVar18 = (undefined4 *)param_1[1];
      if (puVar18 == (undefined4 *)0x0) {
        bVar19 = *(byte *)((int)param_1 + 0x12);
      }
      else {
        bVar19 = *(byte *)((int)param_1 + 0x12);
        do {
          iVar10 = puVar18[3];
          piVar14 = (int *)(iVar15 * 0x30 + puVar18[5]);
          if (iVar15 < iVar10) {
            do {
              while ((piVar14[5] != iVar16 || (piVar14[7] != iVar17))) {
LAB_00039842:
                iVar15 = iVar15 + 1;
                piVar14 = piVar14 + 0xc;
                if (iVar10 <= iVar15) goto LAB_00039902;
              }
              if (iVar17 == -2) {
                iVar8 = param_1[3];
                iVar7 = *(int *)(*piVar14 + 0xc);
                if (iVar7 == 0 || iVar8 == 0) {
                  if (iVar7 != iVar8) goto LAB_00039842;
                  goto LAB_0003985a;
                }
                iVar10 = FUN_00024944(iVar7,iVar8,iVar16);
                if (iVar10 == 0) goto LAB_0003985a;
                iVar10 = puVar18[3];
              }
              else {
LAB_0003985a:
                if ((bVar19 < 2) || (-1 < *(int *)(*piVar14 + 4) << 0x1f)) {
                  uVar9 = (uint)*(ushort *)(piVar14 + 3);
                  if ((int)(uVar9 << 0x14) < 0) {
                    bVar3 = *(byte *)((int)param_1 + 0x11);
                    uVar12 = (uint)bVar3;
                    if (uVar12 < 0xb) {
                      pcVar11 = *(char **)(*piVar14 + 0x10);
                      while( true ) {
                        if (pcVar11 == (char *)0x0) {
                    /* WARNING: Does not return */
                          pcVar1 = (code *)software_udf(0xff,0x39a7e);
                          (*pcVar1)();
                        }
                        if ((*(uint *)(pcVar11 + 4) & 0x1000) == 0) break;
                        if ((int)(*(uint *)(pcVar11 + 4) << 0xd) < 0) {
                          pcVar11 = (char *)**(undefined4 **)(*(int *)(pcVar11 + 0x14) + 4);
                        }
                        else {
                          pcVar11 = *(char **)(pcVar11 + 0xc);
                        }
                      }
                      if (*pcVar11 == -0x68) {
                        if (uVar12 != 0) {
                          piVar20 = param_1 + 6;
                          uVar4 = 0;
                          do {
                            piVar20 = piVar20 + 1;
                            if ((*piVar20 == *(int *)(pcVar11 + 0x1c)) &&
                               (*(short *)((int)param_1 + uVar4 * 2 + 0x48) ==
                                *(short *)(pcVar11 + 0x20))) goto LAB_00039878;
                            uVar4 = uVar4 + 1;
                          } while (uVar4 != uVar12);
                        }
                        uVar2 = *(undefined2 *)(pcVar11 + 0x20);
                        param_1[uVar12 + 7] = *(int *)(pcVar11 + 0x1c);
                        *(undefined2 *)((int)param_1 + (uVar12 + 0x24) * 2) = uVar2;
                        *(byte *)((int)param_1 + 0x11) = bVar3 + 1;
                      }
                    }
                  }
LAB_00039878:
                  if ((uVar9 & param_1[5]) != 0) {
                    if ((param_1[2] == 0) || ((int)(uVar9 << 0x17) < 0)) {
LAB_0003988a:
                      if (((((uVar9 & 0x82) == 0) ||
                           (pcVar11 = *(char **)(*piVar14 + 0x10), *pcVar11 != -0x68)) ||
                          (*(int *)(pcVar11 + 0x1c) != param_1[7])) ||
                         (*(short *)(pcVar11 + 0x20) != *(short *)(param_1 + 0x12))) {
                        param_1[6] = iVar15 + 1;
                        return piVar14;
                      }
                      goto LAB_000398f2;
                    }
                    iVar7 = *piVar14;
                    bVar19 = *(byte *)(param_1 + 4);
                    piVar20 = *(int **)*puVar18;
                    iVar10 = FUN_00018d30(iVar7);
                    if (iVar10 == 0x41) {
LAB_000399e2:
                      puVar5 = (undefined4 *)
                               FUN_000397b0(piVar20,*(undefined4 *)(iVar7 + 0xc),
                                            *(undefined4 *)(iVar7 + 0x10));
                      if (puVar5 == (undefined4 *)0x0) {
                        puVar5 = *(undefined4 **)(*piVar20 + 8);
                      }
                      pbVar13 = (byte *)*puVar5;
                      pbVar6 = (byte *)param_1[2];
                      uVar9 = (uint)*pbVar13;
                      if ((&DAT_000842d0)[*pbVar6] == (&DAT_000842d0)[uVar9]) {
                        do {
                          if (uVar9 == 0) {
                            uVar9 = (uint)*(ushort *)(piVar14 + 3);
                            goto LAB_0003988a;
                          }
                          pbVar13 = pbVar13 + 1;
                          uVar9 = (uint)*pbVar13;
                          pbVar6 = pbVar6 + 1;
                        } while ((&DAT_000842d0)[uVar9] == (&DAT_000842d0)[*pbVar6]);
                      }
                    }
                    else if (iVar10 == 0x42) {
                      if (bVar19 == 0x42) goto LAB_000399e2;
                    }
                    else if (0x42 < bVar19) goto LAB_000399e2;
LAB_000398f2:
                    bVar19 = *(byte *)((int)param_1 + 0x12);
                  }
                }
                iVar10 = puVar18[3];
              }
              iVar15 = iVar15 + 1;
              piVar14 = piVar14 + 0xc;
            } while (iVar15 < iVar10);
LAB_00039902:
            puVar18 = (undefined4 *)param_1[1];
          }
          puVar18 = (undefined4 *)puVar18[1];
          iVar15 = 0;
          param_1[1] = puVar18;
        } while (puVar18 != (undefined4 *)0x0);
        uVar9 = (uint)*(byte *)((int)param_1 + 0x11);
      }
      iVar15 = 0;
      uVar12 = (uint)(byte)(bVar19 + 1);
      *(byte *)((int)param_1 + 0x12) = bVar19 + 1;
      param_1[1] = *param_1;
    } while (uVar12 <= uVar9);
  }
  return (int *)0x0;
}
