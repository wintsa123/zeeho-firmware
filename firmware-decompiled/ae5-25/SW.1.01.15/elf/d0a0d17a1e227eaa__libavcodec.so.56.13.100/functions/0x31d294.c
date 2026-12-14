// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0031b810、FUN_0031b668，操作全局量 LAB_0031d3d2、LAB_0031d68c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0031d294
// 地址：0x31d294
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0031d294(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  short *psVar2;
  undefined1 *puVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  short *psVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  short *psVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  short *psVar23;
  bool bVar24;
  uint local_f8;
  int local_ec;
  undefined1 auStack_c8 [164];

  uVar9 = param_7 - 1;
  if (-1 < (int)uVar9) {
    puVar3 = auStack_c8 + param_7 * 0x14;
    uVar22 = uVar9;
    do {
      if (param_6 == 0) {
        iVar20 = param_5 << (uVar22 & 0xff);
        uVar16 = (param_4 >> (uVar22 & 0xff)) - 1;
        iVar21 = uVar16 * 2;
        uVar10 = 0xfffffffc;
        while (uVar16 < uVar10) {
          if ((int)uVar10 < 1) {
            uVar10 = -uVar10;
          }
          else {
            uVar10 = iVar21 - uVar10;
          }
        }
        *(uint *)(puVar3 + -0x14) = param_1 + uVar10 * iVar20 * 2;
        uVar10 = 0xfffffffd;
        while (uVar16 < uVar10) {
          if ((int)uVar10 < 1) {
            uVar10 = -uVar10;
          }
          else {
            uVar10 = iVar21 - uVar10;
          }
        }
        *(uint *)(puVar3 + -0x10) = param_1 + uVar10 * iVar20 * 2;
        uVar10 = 0xfffffffe;
        while (uVar16 < uVar10) {
          if ((int)uVar10 < 1) {
            uVar10 = -uVar10;
          }
          else {
            uVar10 = iVar21 - uVar10;
          }
        }
        *(uint *)(puVar3 + -0xc) = param_1 + uVar10 * iVar20 * 2;
        uVar10 = 0xffffffff;
        while (uVar16 < uVar10) {
          if ((int)uVar10 < 1) {
            uVar10 = -uVar10;
          }
          else {
            uVar10 = iVar21 - uVar10;
          }
        }
        *(undefined4 *)(puVar3 + -4) = 0xfffffffd;
        *(uint *)(puVar3 + -8) = param_1 + uVar10 * iVar20 * 2;
      }
      else if (param_6 == 1) {
        iVar20 = param_5 << (uVar22 & 0xff);
        uVar16 = (param_4 >> (uVar22 & 0xff)) - 1;
        uVar10 = 0xfffffffe;
        while (uVar16 < uVar10) {
          if ((int)uVar10 < 1) {
            uVar10 = -uVar10;
          }
          else {
            uVar10 = uVar16 * 2 - uVar10;
          }
        }
        *(uint *)(puVar3 + -0x14) = param_1 + uVar10 * iVar20 * 2;
        uVar10 = 0xffffffff;
        while (uVar16 < uVar10) {
          if ((int)uVar10 < 1) {
            uVar10 = -uVar10;
          }
          else {
            uVar10 = uVar16 * 2 - uVar10;
          }
        }
        *(undefined4 *)(puVar3 + -4) = 0xffffffff;
        *(uint *)(puVar3 + -0x10) = param_1 + uVar10 * iVar20 * 2;
      }
      puVar3 = puVar3 + -0x14;
      bVar24 = uVar22 != 0;
      uVar22 = uVar22 - 1;
    } while (bVar24);
  }
  if (0 < param_4) {
    if (param_6 == 1) {
      iVar20 = 3;
    }
    else {
      iVar20 = 5;
    }
    local_ec = 0;
    do {
      if ((param_6 != 2) && (-1 < (int)uVar9)) {
        puVar3 = auStack_c8 + param_7 * 0x14;
        local_f8 = uVar9;
        do {
          uVar19 = param_4 >> (local_f8 & 0xff);
          uVar22 = *(uint *)(puVar3 + -4);
          uVar16 = uVar19 - 1;
          iVar21 = param_3 >> (local_f8 & 0xff);
          uVar10 = (local_ec >> (local_f8 & 0xff)) + iVar20;
          if ((int)uVar19 <= (int)uVar10) {
            uVar10 = uVar19;
          }
          iVar6 = param_5 << (local_f8 & 0xff);
          iVar7 = uVar16 * 2;
joined_r0x0031d3d0:
          if ((int)uVar22 <= (int)uVar10) {
LAB_0031d3d2:
            if (param_6 != 0) goto code_r0x0031d3da;
            iVar4 = *(int *)(puVar3 + -0x14);
            iVar11 = *(int *)(puVar3 + -0xc);
            iVar8 = *(int *)(puVar3 + -0x10);
            iVar18 = *(int *)(puVar3 + -8);
            uVar12 = uVar22 + 3;
            while (uVar16 < uVar12) {
              if ((int)uVar12 < 1) {
                uVar12 = -uVar12;
              }
              else {
                uVar12 = iVar7 - uVar12;
              }
            }
            psVar17 = (short *)(param_1 + uVar12 * iVar6 * 2);
            uVar12 = uVar22 + 4;
            while (uVar14 = uVar12, uVar16 < uVar14) {
              uVar12 = -uVar14;
              if (0 < (int)uVar14) {
                uVar12 = iVar7 - uVar14;
              }
            }
            iVar15 = param_1 + uVar14 * iVar6 * 2;
            if (uVar22 + 3 < uVar19) {
              if (iVar21 < 1) {
                if (uVar19 <= uVar22 + 2) goto LAB_0031d68c;
LAB_0031d618:
                if (uVar19 <= uVar22 + 1) goto LAB_0031d680;
LAB_0031d620:
                if (uVar19 <= uVar22) goto joined_r0x0031d6da;
              }
              else {
                psVar23 = (short *)(iVar15 + -2);
                psVar13 = (short *)(iVar18 + -2);
                psVar2 = psVar17;
                do {
                  psVar13 = psVar13 + 1;
                  psVar23 = psVar23 + 1;
                  psVar5 = psVar2 + 1;
                  *psVar2 = *psVar2 - (short)(((int)*psVar13 + (int)*psVar23) * 3 + 4 >> 3);
                  psVar2 = psVar5;
                } while (psVar17 + iVar21 != psVar5);
                if (uVar22 + 2 < uVar19) goto LAB_0031d64e;
                if (uVar22 + 1 < uVar19) goto LAB_0031d6a2;
                if (uVar19 <= uVar22) goto joined_r0x0031d6da;
LAB_0031d5be:
                psVar23 = (short *)(iVar11 + -2);
                psVar2 = (short *)(iVar8 + -2);
                iVar1 = 0;
                psVar13 = (short *)(iVar4 + -2);
                do {
                  psVar13 = psVar13 + 1;
                  iVar1 = iVar1 + 1;
                  psVar23 = psVar23 + 1;
                  psVar2 = psVar2 + 1;
                  *psVar2 = *psVar2 + (short)(((int)*psVar13 + (int)*psVar23) * 3 >> 1);
                } while (iVar1 < iVar21);
              }
LAB_0031d5e2:
              if (uVar22 - 1 < uVar19) {
LAB_0031d62c:
                FUN_0031b810(iVar4,param_2,iVar21);
                if (uVar19 <= uVar22) goto LAB_0031d5f4;
              }
              FUN_0031b810(iVar8,param_2,iVar21);
            }
            else {
              if (uVar22 + 2 < uVar19) {
                if (iVar21 < 1) goto LAB_0031d618;
LAB_0031d64e:
                psVar2 = (short *)(iVar18 + -2);
                psVar13 = (short *)(iVar11 + -2);
                psVar23 = psVar17 + -1;
                iVar1 = 0;
                do {
                  psVar13 = psVar13 + 1;
                  iVar1 = iVar1 + 1;
                  psVar23 = psVar23 + 1;
                  psVar2 = psVar2 + 1;
                  *psVar2 = *psVar2 - (*psVar13 + *psVar23);
                } while (iVar1 < iVar21);
                if (uVar22 + 1 < uVar19) goto LAB_0031d6a2;
LAB_0031d680:
                if (uVar22 < uVar19) {
                  if (0 < iVar21) goto LAB_0031d5be;
                  goto LAB_0031d5e2;
                }
              }
              else {
LAB_0031d68c:
                if (uVar19 <= uVar22 + 1) goto LAB_0031d680;
                if (iVar21 < 1) goto LAB_0031d620;
LAB_0031d6a2:
                psVar13 = (short *)(iVar11 + -2);
                psVar2 = (short *)(iVar18 + -2);
                iVar1 = 0;
                psVar23 = (short *)(iVar8 + -2);
                do {
                  psVar13 = psVar13 + 1;
                  iVar1 = iVar1 + 1;
                  psVar23 = psVar23 + 1;
                  psVar2 = psVar2 + 1;
                  *psVar13 = *psVar13 +
                             (short)((int)*psVar23 + (int)*psVar2 + *psVar13 * 4 + 8 >> 4);
                } while (iVar1 < iVar21);
                if (uVar22 < uVar19) goto LAB_0031d5be;
              }
joined_r0x0031d6da:
              if (uVar22 - 1 < uVar19) goto LAB_0031d62c;
            }
LAB_0031d5f4:
            *(int *)(puVar3 + -0x14) = iVar11;
            *(int *)(puVar3 + -0x10) = iVar18;
            *(short **)(puVar3 + -0xc) = psVar17;
            *(int *)(puVar3 + -8) = iVar15;
            *(uint *)(puVar3 + -4) = uVar22 + 2;
            goto LAB_0031d4be;
          }
          puVar3 = puVar3 + -0x14;
          bVar24 = local_f8 == 0;
          local_f8 = local_f8 - 1;
          if (bVar24) break;
        } while( true );
      }
      local_ec = local_ec + 4;
    } while (local_ec != (param_4 - 1U & 0xfffffffc) + 4);
  }
  return;
code_r0x0031d3da:
  if (param_6 == 1) goto code_r0x0031d3de;
  goto LAB_0031d3d2;
code_r0x0031d3de:
  iVar11 = *(int *)(puVar3 + -0x14);
  iVar18 = *(int *)(puVar3 + -0x10);
  uVar12 = uVar22 + 1;
  while (uVar16 < uVar12) {
    if ((int)uVar12 < 1) {
      uVar12 = -uVar12;
    }
    else {
      uVar12 = iVar7 - uVar12;
    }
  }
  psVar17 = (short *)(param_1 + uVar12 * iVar6 * 2);
  uVar12 = uVar22 + 2;
  while (uVar16 < uVar12) {
    if ((int)uVar12 < 1) {
      uVar12 = -uVar12;
    }
    else {
      uVar12 = iVar7 - uVar12;
    }
  }
  iVar4 = param_1 + uVar12 * iVar6 * 2;
  if (uVar22 + 1 < uVar19) {
    if (iVar21 < 1) {
      if (uVar22 < uVar19) goto LAB_0031d49c;
      goto LAB_0031d4da;
    }
    psVar13 = (short *)(iVar18 + -2);
    psVar23 = (short *)(iVar4 + -2);
    psVar2 = psVar17;
    do {
      psVar13 = psVar13 + 1;
      psVar23 = psVar23 + 1;
      psVar5 = psVar2 + 1;
      *psVar2 = *psVar2 - (short)((int)*psVar13 + (int)*psVar23 + 2 >> 2);
      psVar2 = psVar5;
    } while (psVar17 + iVar21 != psVar5);
    if (uVar19 <= uVar22) goto LAB_0031d4da;
LAB_0031d478:
    psVar2 = (short *)(iVar18 + -2);
    psVar23 = psVar17 + -1;
    psVar13 = (short *)(iVar11 + -2);
    iVar8 = 0;
    do {
      psVar13 = psVar13 + 1;
      iVar8 = iVar8 + 1;
      psVar23 = psVar23 + 1;
      psVar2 = psVar2 + 1;
      *psVar2 = *psVar2 + (short)((int)*psVar13 + (int)*psVar23 >> 1);
    } while (iVar8 < iVar21);
LAB_0031d49c:
    if (uVar22 - 1 < uVar19) goto LAB_0031d4e2;
  }
  else {
    if (uVar22 < uVar19) {
      if (0 < iVar21) goto LAB_0031d478;
      goto LAB_0031d49c;
    }
LAB_0031d4da:
    if (uVar19 <= uVar22 - 1) goto LAB_0031d4ae;
LAB_0031d4e2:
    FUN_0031b668(iVar11,param_2,iVar21);
    if (uVar19 <= uVar22) goto LAB_0031d4ae;
  }
  FUN_0031b668(iVar18,param_2,iVar21);
LAB_0031d4ae:
  *(short **)(puVar3 + -0x14) = psVar17;
  *(uint *)(puVar3 + -4) = uVar22 + 2;
  *(int *)(puVar3 + -0x10) = iVar4;
LAB_0031d4be:
  uVar22 = uVar22 + 2;
  goto joined_r0x0031d3d0;
}
