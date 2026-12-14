// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000416ec、FUN_00040fbc、FT_DivFix、FUN_000419f0、SBORROW4，操作全局量 LAB_000431ce、LAB_0004328c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004312c
// 地址：0x4312c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004312c(undefined4 *param_1,int param_2)

{
  short sVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  undefined4 uVar12;
  int iVar13;
  short *psVar14;
  short *psVar15;
  uint uVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  short *psVar20;
  uint uVar21;
  byte *pbVar22;
  int iVar23;
  bool bVar24;
  int local_44;
  short *local_2c [2];

  iVar6 = FUN_000416ec();
  if (iVar6 == 0) {
    FUN_00040fbc(param_1,param_2);
    uVar12 = *param_1;
    iVar18 = param_1[0x1b];
    uVar16 = param_1[param_2 * 7 + 0xd];
    param_1[param_2 * 7 + 0xe] = 0;
    uVar21 = param_1[param_2 * 7 + 0xb] * 0x30 + uVar16;
    if (param_2 == 0) {
      local_44 = param_1[1];
      iVar9 = FT_DivFix(0x40,param_1[3]);
    }
    else {
      local_44 = param_1[3];
      iVar9 = 0;
    }
    lVar2 = (longlong)local_44 * (longlong)*(int *)(param_2 * 0x42c + iVar18 + 0xf8);
    lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
    uVar7 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
    if (0xf < (int)uVar7) {
      uVar7 = 0x10;
    }
    iVar18 = FT_DivFix(uVar7);
    if (uVar16 < uVar21) {
      iVar19 = param_1[param_2 * 7 + 0xe];
      do {
        while ((iVar9 <= *(short *)(uVar16 + 8) &&
               ((*(int *)(uVar16 + 0x18) == 0 || (iVar9 * 3 <= *(short *)(uVar16 + 8) * 2))))) {
          iVar10 = (int)*(short *)(uVar16 + 2);
          if (iVar19 < 1) {
            iVar13 = (int)*(char *)(uVar16 + 1);
          }
          else {
            iVar13 = (int)*(char *)(uVar16 + 1);
            iVar8 = 0;
            psVar15 = (short *)param_1[param_2 * 7 + 0x10];
            do {
              iVar8 = iVar8 + 1;
              iVar23 = iVar10 - *psVar15;
              if (iVar23 < 0) {
                iVar23 = *psVar15 - iVar10;
              }
              if ((iVar23 < iVar18) && (*(char *)((int)psVar15 + 0xd) == iVar13)) {
                *(undefined4 *)(uVar16 + 0x10) = *(undefined4 *)(psVar15 + 0x14);
                *(uint *)(*(int *)(psVar15 + 0x16) + 0x10) = uVar16;
                *(uint *)(psVar15 + 0x16) = uVar16;
                goto LAB_000431ce;
              }
              psVar15 = psVar15 + 0x18;
            } while (iVar8 != iVar19);
          }
          iVar19 = FUN_000419f0(param_1 + param_2 * 7 + 0xb,iVar10,iVar13,uVar12,local_2c);
          if (iVar19 != 0) {
            return iVar19;
          }
          uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_2c[0][0] = 0;
          local_2c[0][1] = 0;
          *(undefined4 *)(local_2c[0] + 2) = uVar3;
          *(undefined4 *)(local_2c[0] + 4) = uVar4;
          *(undefined4 *)(local_2c[0] + 6) = uVar5;
          local_2c[0][8] = 0;
          local_2c[0][9] = 0;
          *(undefined4 *)(local_2c[0] + 10) = uVar3;
          *(undefined4 *)(local_2c[0] + 0xc) = uVar4;
          *(undefined4 *)(local_2c[0] + 0xe) = uVar5;
          local_2c[0][0x10] = 0;
          local_2c[0][0x11] = 0;
          *(undefined4 *)(local_2c[0] + 0x12) = uVar3;
          *(undefined4 *)(local_2c[0] + 0x14) = uVar4;
          *(undefined4 *)(local_2c[0] + 0x16) = uVar5;
          *(uint *)(local_2c[0] + 0x14) = uVar16;
          *(uint *)(local_2c[0] + 0x16) = uVar16;
          *(undefined1 *)((int)local_2c[0] + 0xd) = *(undefined1 *)(uVar16 + 1);
          sVar1 = *(short *)(uVar16 + 2);
          *local_2c[0] = sVar1;
          lVar2 = (longlong)local_44 * (longlong)(int)sVar1;
          lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
          uVar7 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
          *(uint *)(local_2c[0] + 2) = uVar7;
          *(uint *)(local_2c[0] + 4) = uVar7;
          *(uint *)(uVar16 + 0x10) = uVar16;
          uVar16 = uVar16 + 0x30;
          iVar19 = param_1[param_2 * 7 + 0xe];
          if (uVar21 <= uVar16) goto LAB_0004328c;
        }
LAB_000431ce:
        uVar16 = uVar16 + 0x30;
      } while (uVar16 < uVar21);
    }
    else {
      iVar19 = param_1[param_2 * 7 + 0xe];
    }
LAB_0004328c:
    psVar15 = (short *)param_1[param_2 * 7 + 0x10];
    psVar20 = psVar15 + iVar19 * 0x18;
    if (psVar15 < psVar20) {
      psVar14 = psVar15;
      do {
        while (iVar6 = *(int *)(psVar14 + 0x14), iVar6 != 0) {
          iVar18 = iVar6;
          do {
            *(short **)(iVar18 + 0xc) = psVar14;
            iVar18 = *(int *)(iVar18 + 0x10);
          } while (iVar6 != iVar18);
          psVar14 = psVar14 + 0x18;
          if (psVar20 <= psVar14) goto LAB_000432c0;
        }
        psVar14 = psVar14 + 0x18;
      } while (psVar14 < psVar20);
LAB_000432c0:
      do {
        pbVar22 = *(byte **)(psVar15 + 0x14);
        iVar18 = 0;
        iVar6 = 0;
        pbVar17 = pbVar22;
        do {
          iVar9 = *(int *)(pbVar17 + 0x14);
          iVar19 = *(int *)(pbVar17 + 0x18);
          if ((int)((uint)*pbVar17 << 0x1f) < 0) {
            iVar6 = iVar6 + 1;
          }
          else {
            iVar18 = iVar18 + 1;
          }
          if (iVar19 == 0) {
            if ((iVar9 != 0) && (*(int *)(iVar9 + 0xc) != 0)) {
              psVar14 = *(short **)(psVar15 + 0xc);
              bVar24 = false;
              goto LAB_000432fe;
            }
          }
          else {
            psVar11 = *(short **)(iVar19 + 0xc);
            if ((iVar9 == 0) || (*(int *)(iVar9 + 0xc) == 0)) {
              if (psVar11 == psVar15 || psVar11 == (short *)0x0) goto LAB_00043338;
            }
            else {
              psVar14 = *(short **)(psVar15 + 0xc);
              bVar24 = false;
              if (psVar11 == psVar15 || psVar11 == (short *)0x0) goto LAB_000432fe;
            }
            psVar14 = *(short **)(psVar15 + 0xe);
            bVar24 = true;
            iVar9 = iVar19;
LAB_000432fe:
            if (psVar14 == (short *)0x0) {
LAB_00043328:
              psVar14 = *(short **)(iVar9 + 0xc);
            }
            else {
              iVar19 = (int)*psVar15 - (int)*psVar14;
              if (iVar19 < 0) {
                iVar19 = (int)*psVar14 - (int)*psVar15;
              }
              iVar10 = (int)*(short *)(pbVar17 + 2) - (int)*(short *)(iVar9 + 2);
              if (iVar10 < 0) {
                iVar10 = (int)*(short *)(iVar9 + 2) - (int)*(short *)(pbVar17 + 2);
              }
              if (iVar10 < iVar19) goto LAB_00043328;
            }
            if (bVar24) {
              *(short **)(psVar15 + 0xe) = psVar14;
              *(byte *)(psVar14 + 6) = *(byte *)(psVar14 + 6) | 2;
            }
            else {
              *(short **)(psVar15 + 0xc) = psVar14;
            }
          }
LAB_00043338:
          pbVar17 = *(byte **)(pbVar17 + 0x10);
        } while (pbVar22 != pbVar17);
        bVar24 = iVar6 == iVar18;
        iVar9 = iVar6 - iVar18;
        if (iVar6 >= iVar18) {
          bVar24 = iVar6 == 0;
          iVar9 = iVar6;
        }
        *(bool *)(psVar15 + 6) = !bVar24 && iVar9 < 0 == (iVar6 < iVar18 && SBORROW4(iVar6,iVar18));
        if ((*(int *)(psVar15 + 0xe) != 0) && (*(int *)(psVar15 + 0xc) != 0)) {
          psVar15[0xe] = 0;
          psVar15[0xf] = 0;
        }
        psVar15 = psVar15 + 0x18;
        if (psVar20 <= psVar15) {
          return 0;
        }
      } while( true );
    }
  }
  return iVar6;
}
