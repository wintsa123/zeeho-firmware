// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00099df8、FUN_000a90b0、FUN_000617f8、FUN_000a61c8，操作全局量 LAB_00061e1a、LAB_00061e3e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00061cf0
// 地址：0x61cf0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00061cf0(char *param_1,byte *param_2,uint param_3,uint *param_4,int param_5,int param_6,
                int param_7,int param_8,int param_9,int param_10,undefined1 param_11)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  char *pcVar6;
  undefined **ppuVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  char *pcVar16;
  int *piVar17;
  int iVar18;
  char *pcVar19;
  undefined1 *puVar20;
  byte *pbVar21;
  uint uVar22;
  byte bVar23;
  bool bVar24;
  int local_c8;
  int iStack_a0;
  int local_9c [30];

  memset(local_9c,0,0x74);
  ppuVar7 = &__DT_PLTGOT;
  if (*param_2 == 0) {
    iVar18 = *(int *)(param_5 + 0x24);
    cVar1 = *(char *)(iVar18 + 1);
  }
  else {
    pcVar19 = (char *)(param_5 + -1);
    iVar18 = 0;
    do {
      uVar13 = param_4[1];
      uVar22 = 0;
      uVar2 = 2 - uVar13;
      if ((int)uVar2 < 1) {
        uVar2 = *param_4;
      }
      else {
        if (uVar2 != 0x20) {
          ppuVar7 = (undefined **)*param_4;
        }
        uVar22 = 0;
        if (uVar2 != 0x20) {
          uVar22 = (int)ppuVar7 << (uVar2 & 0xff);
        }
        uVar2 = FUN_00099df8(param_4 + 2);
        uVar13 = param_4[1] + 0x20;
        *param_4 = uVar2;
      }
      param_4[1] = uVar13 - 2;
      uVar2 = (uVar2 >> (uVar13 - 2 & 0xff) | uVar22) & 3;
      cVar1 = (char)uVar2;
      pcVar19 = pcVar19 + 1;
      *pcVar19 = cVar1;
      if ((*param_1 == '\x01' && iVar18 == 0) && ((uVar2 - 1 & 0xff) < 2)) {
        return -0x3d6;
      }
      ppuVar7 = (undefined **)(uint)*param_2;
      bVar24 = (int)ppuVar7 + -1 == iVar18;
      if ((int)ppuVar7 + -1 <= iVar18) {
        bVar24 = cVar1 == '\x02';
      }
      iVar18 = iVar18 + 1;
      if (bVar24) {
        return -0x3d6;
      }
      uVar2 = 0;
    } while (iVar18 < (int)ppuVar7);
    iVar18 = *(int *)(param_5 + 0x24);
    cVar1 = *(char *)(iVar18 + 1);
    if (ppuVar7 != (undefined **)0x0) {
      local_c8 = 0;
      param_6 = param_9 * 0xfc + param_6;
      uVar13 = (param_3 & 0x3f) >> 5;
      if ((param_3 & 6) != 0) {
        uVar13 = 2;
      }
      piVar17 = (int *)(param_7 + param_9 * 4);
      uVar22 = uVar2;
      do {
        while (cVar12 = *(char *)(param_5 + uVar2), cVar12 == '\0') {
          if (0 < param_10) {
            iVar18 = 0;
            do {
              *(undefined1 *)(*piVar17 + iVar18) = param_11;
              iVar18 = iVar18 + 1;
            } while (param_10 != iVar18);
            cVar12 = *(char *)(param_5 + uVar2);
            cVar1 = '\0';
            break;
          }
          cVar1 = '\0';
LAB_00061e1a:
          uVar2 = uVar2 + 1;
          if ((int)ppuVar7 <= (int)uVar2) goto LAB_00061e3e;
        }
        if (cVar12 != '\x03') {
LAB_00061e16:
          ppuVar7 = (undefined **)(uint)*param_2;
          goto LAB_00061e1a;
        }
        if (uVar22 == 0) {
          uVar14 = param_4[1];
          uVar8 = 1 - uVar14;
          uVar22 = 0;
          if ((int)uVar8 < 1) {
            uVar8 = *param_4;
          }
          else {
            if (uVar8 != 0x20) {
              uVar22 = *param_4 << (uVar8 & 0xff);
            }
            uVar8 = FUN_00099df8(param_4 + 2);
            uVar14 = param_4[1] + 0x20;
            *param_4 = uVar8;
          }
          uVar14 = uVar14 - 1;
          uVar9 = 1 - uVar14;
          param_4[1] = uVar14;
          uVar22 = (uVar8 >> (uVar14 & 0xff) | uVar22) & 1;
          if ((int)uVar9 < 1) {
            bVar23 = 0;
          }
          else {
            if (uVar9 == 0x20) {
              bVar23 = 0;
            }
            else {
              bVar23 = (byte)(uVar8 << (uVar9 & 0xff));
            }
            uVar8 = FUN_00099df8(param_4 + 2);
            uVar14 = param_4[1] + 0x20;
            *param_4 = uVar8;
          }
          iVar18 = local_c8 + param_5;
          param_4[1] = uVar14 - 1;
          *(byte *)(iVar18 + 9) = (bVar23 | (byte)(uVar8 >> (uVar14 - 1 & 0xff))) & 1;
          uVar8 = param_4[1];
          uVar14 = 2 - uVar8;
          if ((int)uVar14 < 1) {
            uVar14 = *param_4;
            bVar23 = 0;
          }
          else {
            if (uVar14 == 0x20) {
              bVar23 = 0;
            }
            else {
              bVar23 = (byte)(*param_4 << (uVar14 & 0xff));
            }
            uVar14 = FUN_00099df8(param_4 + 2);
            uVar8 = param_4[1] + 0x20;
            *param_4 = uVar14;
          }
          param_4[1] = uVar8 - 2;
          bVar23 = ((byte)(uVar14 >> (uVar8 - 2 & 0xff)) | bVar23) & 3;
          iVar10 = (int)(char)bVar23;
          *(byte *)(iVar18 + 0x12) = bVar23;
          if (*(char *)(iVar18 + 9) == cVar1) {
LAB_00061f62:
            bVar23 = (&DAT_000bbbd4)[iVar10];
            iVar10 = FUN_000a90b0(param_10 + -1);
            local_9c[0] = 0;
            iVar10 = iVar10 + 1;
            if (0 < iVar10) goto LAB_00061f82;
            if (param_10 < local_9c[iVar10]) goto LAB_00061fa8;
          }
          else {
            if (cVar1 != '\0') {
              FUN_000617f8(*piVar17,param_8,param_10);
              iVar10 = (int)*(char *)(iVar18 + 0x12);
              goto LAB_00061f62;
            }
            if (param_10 < 1) goto LAB_00061f62;
            pcVar6 = (char *)*piVar17 + param_10;
            pcVar19 = (char *)*piVar17;
            do {
              while (param_8 == 0) {
                pcVar16 = pcVar19 + 1;
                *pcVar19 = *pcVar19 / '\x02';
                pcVar19 = pcVar16;
                if (pcVar6 == pcVar16) goto LAB_00062122;
              }
              pcVar16 = pcVar19 + 1;
              *pcVar19 = *pcVar19 >> 1;
              pcVar19 = pcVar16;
            } while (pcVar6 != pcVar16);
LAB_00062122:
            bVar23 = (&DAT_000bbbd4)[*(char *)(iVar18 + 0x12)];
            iVar10 = FUN_000a90b0(param_10 + -1);
            local_9c[0] = 0;
            iVar10 = iVar10 + 1;
LAB_00061f82:
            iVar11 = 0;
            iVar15 = 1;
            piVar3 = local_9c;
            do {
              iVar15 = iVar15 + 1;
              iVar11 = iVar11 + (uint)bVar23;
              piVar3 = piVar3 + 1;
              *piVar3 = iVar11;
            } while (iVar15 <= iVar10);
            if (param_10 < local_9c[iVar10]) {
LAB_00061fa8:
              iVar11 = 0;
              do {
                if (iVar11 < iVar10) {
                  iVar11 = iVar11 + 1;
                }
                if (iVar11 <= iVar10) {
                  piVar3 = local_9c + iVar11 + 0x3fffffff;
                  do {
                    piVar3 = piVar3 + 1;
                    *piVar3 = *piVar3 + -1;
                  } while (local_9c + iVar10 != piVar3);
                }
              } while (param_10 < local_9c[iVar10]);
              if (iVar10 < 1) goto LAB_00062000;
            }
            piVar3 = &iStack_a0;
            iVar11 = 0;
            do {
              piVar3 = piVar3 + 1;
              *(undefined1 *)(*piVar17 + iVar11) = *(undefined1 *)(*piVar17 + *piVar3);
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar10);
          }
LAB_00062000:
          local_9c[0] = 0;
          if (5 < param_9) {
            return -0x3db;
          }
          iVar11 = uVar22 + local_c8;
          if (9 < iVar11) {
            return -0x3da;
          }
          if (*param_1 == '\0') {
            bVar24 = true;
          }
          else {
            bVar24 = 0 < local_c8;
            if (uVar2 != 0) {
              bVar24 = true;
            }
          }
          iVar15 = FUN_000a61c8(uVar13,param_4,local_c8 * 0x1c + param_6,
                                local_c8 * 0x1c + 0x1c + param_6,*piVar17,param_8,0,iVar10,uVar22,
                                (int)*(char *)(iVar18 + 9),bVar24);
          if (iVar15 != 0) {
            return iVar15;
          }
          if (param_8 == 2) {
            cVar1 = *(char *)(iVar18 + 9);
            if (cVar1 == '\0') {
              bVar23 = 0xf;
            }
            else {
              bVar23 = 7;
            }
            if (0 < iVar10) {
              pbVar5 = (byte *)(iVar11 * 0x1c + param_6);
              piVar3 = local_9c;
              pbVar21 = pbVar5 + iVar10;
              iVar10 = local_9c[0];
              do {
                piVar3 = piVar3 + 1;
                iVar11 = *piVar3;
                if (iVar10 < iVar11) {
                  do {
                    *(byte *)(*piVar17 + iVar10) = bVar23 & *pbVar5;
                    iVar10 = iVar10 + 1;
                  } while (iVar10 != iVar11);
                }
                pbVar5 = pbVar5 + 1;
                iVar10 = iVar11;
              } while (pbVar5 != pbVar21);
              goto LAB_000620bc;
            }
          }
          else {
            if (0 < iVar10) {
              piVar3 = local_9c;
              puVar4 = (undefined1 *)(iVar11 * 0x1c + param_6);
              puVar20 = puVar4 + iVar10;
              iVar10 = local_9c[0];
              do {
                piVar3 = piVar3 + 1;
                iVar11 = *piVar3;
                if (iVar10 < iVar11) {
                  do {
                    *(undefined1 *)(*piVar17 + iVar10) = *puVar4;
                    iVar10 = iVar10 + 1;
                  } while (iVar10 != iVar11);
                }
                puVar4 = puVar4 + 1;
                iVar10 = iVar11;
              } while (puVar20 != puVar4);
            }
LAB_000620bc:
            cVar1 = *(char *)(iVar18 + 9);
          }
          if (uVar22 != 0) {
            iVar10 = local_c8 + 1 + param_5;
            *(char *)(iVar10 + 9) = cVar1;
            *(undefined1 *)(iVar10 + 0x12) = *(undefined1 *)(iVar18 + 0x12);
          }
          local_c8 = local_c8 + uVar22 + 1;
          goto LAB_00061e16;
        }
        uVar2 = uVar2 + 1;
        uVar22 = 0;
        ppuVar7 = (undefined **)(uint)*param_2;
      } while ((int)uVar2 < (int)ppuVar7);
LAB_00061e3e:
      iVar18 = *(int *)(param_5 + 0x24);
    }
  }
  *(char *)(iVar18 + 1) = cVar1;
  return 0;
}
