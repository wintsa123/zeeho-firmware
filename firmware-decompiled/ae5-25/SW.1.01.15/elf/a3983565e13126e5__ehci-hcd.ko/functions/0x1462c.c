// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DataSynchronizationBarrier、FUN_000145f4、FUN_00010710、dma_pool_free，操作全局量 LAB_000146cc、LAB_000148fa，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001462c
// 地址：0x1462c
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

byte FUN_0001462c(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int *local_3c;

  cVar1 = (char)param_2[0x13];
  piVar7 = param_2 + 3;
  iVar14 = *param_2;
  piVar8 = (int *)param_2[7];
  *(undefined1 *)(param_2 + 0x13) = 5;
  bVar2 = cVar1 == '\x03';
  do {
    piVar6 = (int *)param_2[3];
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xfb;
    if (piVar7 != piVar6) {
      iVar10 = piVar6[2];
      iVar13 = -0x73;
      piVar12 = (int *)*piVar6;
      while (piVar11 = piVar6 + -0xe, piVar8 != piVar11) {
        DataSynchronizationBarrier(0xf);
        uVar4 = piVar6[-0xc];
        if ((int)(uVar4 << 0x18) < 0) {
LAB_000146cc:
          if (!bVar2) {
            if (*(uint *)(param_1 + 0xb4) < 2) {
LAB_000148fa:
              iVar13 = -0x6c;
              *(byte *)((int)param_2 + 0x4e) = *(byte *)((int)param_2 + 0x4e) | 8;
LAB_000148b0:
              if (cVar1 == '\x03') {
                if ((int *)param_2[3] == piVar6) {
LAB_000148c2:
                  uVar16 = *(uint *)(iVar14 + 0x18);
                  if ((uVar16 & 0x80) != 0) {
                    *(uint *)(iVar14 + 0x18) = uVar16 & 0xffffff7f;
                    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 8;
                    FUN_000145f4(param_2,iVar10);
                    uVar4 = uVar16;
                  }
                }
                goto LAB_00014716;
              }
              goto LAB_0001471c;
            }
            break;
          }
          if (*(uint *)(param_1 + 0xb4) < 2) goto LAB_000148fa;
          if (iVar13 != -0x73) goto LAB_000148b0;
          local_3c = *(int **)(iVar10 + 0x10);
          if (local_3c != (int *)0x0) {
            if (cVar1 != '\x03') {
              uVar15 = (uVar4 & 0x3ff) >> 8;
              iVar17 = piVar6[3];
              if (uVar15 == 2) goto LAB_0001471c;
              uVar16 = uVar4 >> 0x10;
              goto LAB_000147a2;
            }
            if ((int *)param_2[3] != piVar6) goto LAB_0001478a;
            goto LAB_000148c2;
          }
          local_3c = (int *)*piVar12;
          if (piVar7 == piVar12) break;
          iVar10 = piVar12[2];
        }
        else {
          if ((int)(uVar4 << 0x19) < 0) {
            if (((((int)(uVar4 << 0x1c) < 0) && ((uVar4 & 0xc00) == 0)) &&
                (bVar3 = *(char *)((int)param_2 + 0x4d) + 1, *(byte *)((int)param_2 + 0x4d) = bVar3,
                bVar3 < 0x20)) && (*(int *)(iVar10 + 0x10) == 0)) {
              uVar4 = uVar4 & 0xffffffbf | 0xc80;
              piVar6[-0xc] = uVar4;
              DataSynchronizationBarrier(0xe);
              *(uint *)(iVar14 + 0x18) = uVar4;
              goto LAB_000146cc;
            }
            *(byte *)((int)param_2 + 0x4e) = *(byte *)((int)param_2 + 0x4e) | 1;
LAB_00014716:
            if (iVar13 != -0x73) goto LAB_0001471c;
            local_3c = *(int **)(iVar10 + 0x10);
            bVar2 = true;
LAB_0001478a:
            uVar15 = (uVar4 & 0x3ff) >> 8;
            iVar17 = piVar6[3];
            if (uVar15 != 2) {
              uVar16 = uVar4 >> 0x10;
              goto LAB_000147a2;
            }
LAB_000147ae:
            if (local_3c == (int *)0x0) {
              if ((uVar4 & 0x7fffffff) >> 0x10 != 0) {
                if (uVar15 == 1) {
                  if (-1 < (int)(uVar4 << 0x19)) {
                    if ((piVar6[-0xd] & 1U) == 0) {
                      iVar13 = -0x79;
                    }
                    else {
                      iVar13 = -0x73;
                    }
                    goto LAB_0001483a;
                  }
LAB_000147c0:
                  if ((int)(uVar4 << 0x1b) < 0) {
LAB_0001491a:
                    iVar13 = -0x4b;
                  }
                  else {
                    uVar9 = (uVar4 & 7) >> 2;
                    uVar16 = (uint)(uVar15 == 1);
                    if ((uVar9 & uVar16) == 0) goto LAB_000147da;
LAB_00014942:
                    iVar13 = -0x47;
                  }
                }
                else {
                  if (-1 < (int)(uVar4 << 0x19)) goto LAB_0001489c;
                  if ((int)(uVar4 << 0x1b) < 0) goto LAB_0001491a;
                  uVar9 = (uVar4 & 7) >> 2;
                  uVar16 = 0;
LAB_000147da:
                  if ((uVar4 & 0xc00) != 0) {
                    iVar13 = -0x20;
                    goto LAB_0001483a;
                  }
                  if ((uVar9 != 0) || (-1 < (int)(uVar4 << 0x1a))) goto LAB_00014942;
                  if (uVar16 == 0) {
                    iVar13 = -0x46;
                  }
                  else {
                    iVar13 = -0x3f;
                  }
                }
                FUN_000145f4(param_2,iVar10);
                goto LAB_0001483a;
              }
              if ((int)(uVar4 << 0x19) < 0) goto LAB_000147c0;
            }
LAB_0001489c:
            iVar13 = -0x73;
          }
          else {
            uVar16 = uVar4 >> 0x10;
            if (((uVar4 & 0x7fffffff) >> 0x10 != 0) && ((uVar4 & 0x3ff) >> 8 == 1)) {
              if (-1 < piVar6[-0xd] << 0x1f) {
                *(byte *)((int)param_2 + 0x4e) = *(byte *)((int)param_2 + 0x4e) | 2;
                if (iVar13 == -0x73) {
                  bVar2 = true;
                  goto LAB_00014888;
                }
                goto LAB_0001471c;
              }
              if (iVar13 != -0x73) goto LAB_0001483a;
LAB_00014888:
              local_3c = *(int **)(iVar10 + 0x10);
              iVar17 = piVar6[3];
              uVar15 = 1;
LAB_000147a2:
              *(uint *)(iVar10 + 0x58) = (*(int *)(iVar10 + 0x58) + iVar17) - (uVar16 & 0x7fff);
              goto LAB_000147ae;
            }
            if (iVar13 == -0x73) {
              local_3c = *(int **)(iVar10 + 0x10);
              goto LAB_0001478a;
            }
          }
LAB_0001483a:
          if (bVar2) {
LAB_0001471c:
            piVar5 = (int *)piVar6[1];
            if (piVar7 != piVar5) {
              bVar2 = true;
              piVar5[-0xe] = piVar6[-0xe];
              goto LAB_00014732;
            }
            bVar2 = true;
            iVar17 = iVar13;
          }
          else {
LAB_00014732:
            piVar5 = (int *)piVar6[1];
            iVar17 = iVar13;
          }
          iVar13 = *piVar6;
          *(int **)(iVar13 + 4) = piVar5;
          *piVar5 = iVar13;
          *piVar6 = 0x100;
          piVar6[1] = 0x200;
          *(undefined1 *)((int)param_2 + 0x4d) = 0;
          local_3c = (int *)*piVar12;
          if (piVar7 == piVar12) {
            if (piVar11 != (int *)0x0) {
              FUN_00010710(param_1,piVar6[2],iVar17);
              dma_pool_free(*(undefined4 *)(param_1 + 0x1a4),piVar11,piVar6[-1]);
            }
            break;
          }
          iVar10 = piVar12[2];
          iVar13 = iVar17;
          if (piVar11 != (int *)0x0) {
            if (piVar6[2] != iVar10) {
              iVar13 = -0x73;
              FUN_00010710(param_1,piVar6[2],iVar17);
            }
            dma_pool_free(*(undefined4 *)(param_1 + 0x1a4),piVar11,piVar6[-1]);
          }
        }
        piVar6 = piVar12;
        piVar12 = local_3c;
      }
    }
    if ((cVar1 == '\x03' & *(byte *)(param_2 + 0x14) >> 2) == 0) {
      *(char *)(param_2 + 0x13) = cVar1;
      if ((!bVar2) && (*(int *)(iVar14 + 0x10) != 1)) {
        return *(byte *)((int)param_2 + 0x4e);
      }
      bVar3 = *(byte *)((int)param_2 + 0x4e) | 4;
      *(byte *)((int)param_2 + 0x4e) = bVar3;
      return bVar3;
    }
  } while( true );
}
