// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00039a88、FUN_000178f8、FUN_00024188、FUN_00039b80、FUN_0007d5b0，操作全局量 LAB_0003a27a、LAB_00039f9c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00039cbc
// 地址：0x39cbc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00039cbc(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  short sVar6;
  undefined2 uVar7;
  ushort uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  short *psVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  short sVar20;
  ushort uVar21;
  int *piVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int *piVar26;
  int iVar27;
  uint *puVar28;
  uint uVar29;
  short sVar30;
  uint uVar31;
  ushort uVar32;
  short sVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  int *piVar37;
  uint uVar38;
  uint uVar39;
  uint local_cc;
  int *local_a8;
  int local_9c;
  int *local_98;
  undefined1 auStack_88 [100];

  iVar34 = 7;
  piVar22 = *(int **)*param_1;
  iVar23 = *piVar22;
  if (*(char *)(iVar23 + 0x45) == '\0') {
    puVar28 = (uint *)param_1[3];
    uVar13 = 0x1bf;
    uVar15 = puVar28[9];
    uVar29 = *puVar28;
    uVar31 = puVar28[1];
    uVar1 = *(undefined2 *)((int)puVar28 + 0x1a);
    if ((uVar15 & 0x20) != 0) {
      uVar13 = 0x18;
    }
    uVar2 = (ushort)puVar28[6];
    uVar24 = (uint)uVar2;
    if ((int)((uint)*(byte *)(param_3 + 0x37) << 0x1d) < 0) {
      uVar13 = uVar13 & 0xffffffc3;
    }
    uVar5 = puVar28[7];
    uVar3 = *(ushort *)((int)puVar28 + 0x2a);
    uVar21 = (ushort)puVar28[10];
    local_cc = (uint)uVar21;
    sVar4 = *(short *)((int)puVar28 + 0x16);
    piVar9 = (int *)FUN_00039a88(auStack_88,param_1[1],*(undefined4 *)(param_2 + 0x2c),uVar24,uVar13
                                 ,param_3);
    psVar16 = *(short **)(param_3 + 8);
    *(undefined2 *)((int)puVar28 + 0x12) = 0;
    sVar33 = *psVar16;
    if (sVar33 < 0xb) {
      local_9c = 0;
    }
    else {
      sVar20 = FUN_000178f8((int)sVar33,(int)sVar33 >> 0x1f);
      local_9c = (int)(short)(sVar20 + -0x21);
    }
    if (piVar9 == (int *)0x0) {
LAB_0003a27a:
      iVar34 = 0;
    }
    else {
      iVar17 = uVar24 * 2;
      local_a8 = (int *)0x0;
      local_98 = (int *)0x0;
      do {
        uVar8 = *(ushort *)(piVar9 + 3);
        uVar13 = (uint)uVar8;
        if (uVar13 == 0x100) {
          iVar34 = (int)*(short *)(*(int *)(param_3 + 4) + iVar17);
          if (iVar34 < 0) {
            if (iVar34 == -1) goto LAB_00039f9c;
          }
          else if (*(char *)(*(int *)(*(int *)(param_3 + 0xc) + 4) + iVar34 * 0x10 + 0xc) != '\0') {
            uVar32 = 1;
            goto LAB_00039f9e;
          }
          uVar36 = puVar28[2];
          uVar38 = puVar28[3];
          uVar18 = piVar9[8];
          uVar25 = piVar9[9];
          if ((uVar38 & uVar25) != 0 || (uVar36 & uVar18) != 0) goto LAB_00039f9c;
LAB_00039dac:
          if ((((int)((uint)*(byte *)(param_2 + 0x24) << 0x1c) < 0) &&
              ((*(uint *)(*piVar9 + 4) & 1) == 0)) && ((uVar8 & 0x180) != 0)) {
            uVar32 = 1;
            iVar34 = 0;
            goto LAB_00039f28;
          }
          puVar28[9] = uVar15;
          *(ushort *)(puVar28 + 6) = uVar2;
          *(undefined2 *)((int)puVar28 + 0x1a) = uVar1;
          *(short *)(puVar28 + 7) = (short)uVar5;
          *(ushort *)(puVar28 + 10) = uVar21;
          if ((uint)(ushort)puVar28[0xb] < local_cc + 1) {
            iVar34 = FUN_00024188(iVar23,puVar28,local_cc + 1);
            if (iVar34 != 0) goto LAB_0003a27a;
            uVar18 = piVar9[8];
            uVar25 = piVar9[9];
            uVar36 = puVar28[2];
            uVar38 = puVar28[3];
            uVar10 = (uint)(ushort)puVar28[10];
            uVar35 = puVar28[9];
          }
          else {
            uVar10 = local_cc;
            uVar35 = uVar15;
          }
          uVar14 = puVar28[0xc];
          piVar37 = (int *)(uVar13 & 1);
          uVar39 = uVar10 + 1 & 0xffff;
          *(short *)(puVar28 + 10) = (short)(uVar10 + 1);
          *(int **)(uVar14 + uVar10 * 4) = piVar9;
          *puVar28 = (uVar29 | uVar18) & ~uVar36;
          puVar28[1] = (uVar31 | uVar25) & ~uVar38;
          if ((uVar8 & 1) == 0) {
            piVar26 = (int *)(uVar13 & 0x82);
            if ((uVar8 & 0x82) == 0) {
              piVar37 = (int *)(uVar13 & 0x100);
              if ((uVar8 & 0x100) != 0) {
                uVar18 = uVar35 | 8;
                puVar28[9] = uVar18;
                goto LAB_00039e54;
              }
              piVar26 = piVar37;
              if ((uVar8 & 0x24) == 0) {
                puVar28[9] = uVar35 | 0x12;
                uVar7 = FUN_00039b80(piVar22,*(undefined4 *)(param_2 + 0x2c),param_3,uVar24,piVar9);
                uVar18 = puVar28[9];
                *(undefined2 *)(puVar28 + 7) = uVar7;
                local_98 = piVar9;
                if ((uVar18 & 0x20) != 0) {
                  local_a8 = *(int **)(puVar28[0xc] + ((ushort)puVar28[10] + 0x3ffffffe) * 4);
                  goto LAB_00039e54;
                }
                local_a8 = piVar37;
                if ((uVar18 & 2) == 0) goto LAB_00039e5c;
                iVar27 = (int)*(short *)((int)puVar28 + 0x16);
                iVar34 = iVar27;
LAB_0003a034:
                sVar20 = (short)piVar26;
                sVar30 = (short)local_98[2];
                if (sVar30 < 1) {
                  sVar6 = (short)iVar27 + sVar30;
                }
                else {
                  sVar6 = (short)iVar27 + -0x14;
                }
                iVar27 = (int)sVar6;
                if (((local_a8 == (int *)0x0) || ((short)local_a8[2] < 1)) || (sVar30 < 1)) {
                  piVar37 = (int *)((int)piVar37 + 1);
                }
                else {
                  piVar37 = (int *)((int)piVar37 + 1);
                  iVar27 = (int)(short)(sVar6 + -0x14);
                }
                goto LAB_0003a074;
              }
              puVar28[9] = uVar35 | 0x22;
              uVar7 = FUN_00039b80(piVar22,*(undefined4 *)(param_2 + 0x2c),param_3,uVar24,piVar9);
              uVar8 = *(ushort *)((int)piVar9 + 10);
              *(undefined2 *)((int)puVar28 + 0x1a) = uVar7;
              if ((int)((uint)uVar8 << 0x17) < 0) {
                uVar25 = (uint)(ushort)puVar28[10];
                uVar18 = uVar25 + 1;
                if ((ushort)puVar28[0xb] < uVar18) {
                  iVar34 = FUN_00024188(iVar23,puVar28);
                  if (iVar34 != 0) goto LAB_0003a27a;
                  uVar25 = (uint)(ushort)puVar28[10];
                  uVar18 = uVar25 + 1;
                }
                *(short *)(puVar28 + 10) = (short)uVar18;
                uVar18 = puVar28[9];
                *(int **)(puVar28[0xc] + uVar25 * 4) = piVar9 + 0xc;
                uVar18 = uVar18 | 0x10;
                *(undefined2 *)(puVar28 + 7) = 1;
                puVar28[9] = uVar18;
                local_98 = piVar9 + 0xc;
              }
              else {
                uVar18 = puVar28[9];
                local_98 = piVar37;
              }
              local_a8 = piVar9;
              if ((uVar18 & 2) == 0) {
                goto LAB_00039e5c;
              }
              sVar20 = *(short *)((int)puVar28 + 0x16);
              iVar34 = (int)sVar20;
              goto LAB_0003a01e;
            }
            uVar18 = uVar35 | 1;
            sVar20 = *(short *)(*(int *)(param_3 + 4) + iVar17);
            puVar28[9] = uVar18;
            piVar26 = piVar37;
            if (sVar20 != -1) {
              if ((param_4 == 0 && 0 < sVar20) && (uVar24 == *(ushort *)(param_3 + 0x32) - 1)) {
                if ((int)((uint)*(byte *)(param_3 + 0x37) << 0x1c) < 0) goto LAB_00039ffc;
                uVar18 = uVar35 | 0x10001;
                puVar28[9] = uVar18;
              }
              goto LAB_00039e54;
            }
LAB_00039ffc:
            uVar18 = uVar35 | 0x1001;
            puVar28[9] = uVar18;
            if ((uVar35 & 2) != 0) goto LAB_0003a010;
LAB_00039e5c:
            sVar20 = (short)piVar37;
            iVar34 = piVar9[2];
            uVar8 = (short)puVar28[6] + 1;
            *(ushort *)(puVar28 + 6) = uVar8;
            if (((short)iVar34 < 1) && (-1 < *(short *)(*(int *)(param_3 + 4) + iVar17))) {
              sVar30 = ((short)iVar34 + *(short *)((int)puVar28 + 0x16)) - sVar20;
              *(short *)((int)puVar28 + 0x16) = sVar30;
            }
            else {
              sVar30 = (*(short *)(*(int *)(param_3 + 8) + (uint)uVar8 * 2) +
                       *(short *)((int)puVar28 + 0x16)) -
                       *(short *)(*(int *)(param_3 + 8) + (uint)uVar8 * 2 + -2);
              if ((int)(uVar13 << 0x17) < 0) {
                sVar30 = sVar30 + 10;
              }
              *(short *)((int)puVar28 + 0x16) = sVar30;
            }
          }
          else {
            iVar34 = *piVar9;
            uVar18 = uVar35 | 4;
            puVar28[9] = uVar18;
            if (*(int *)(iVar34 + 4) << 0x14 < 0) {
              if (uVar39 < 2) {
                piVar26 = (int *)0x2e;
              }
              else {
                piVar37 = (int *)(uVar14 - 4);
                uVar8 = 0x2e;
                do {
                  piVar37 = piVar37 + 1;
                  if (((int *)*piVar37 != (int *)0x0) && (*(int *)*piVar37 == iVar34)) {
                    uVar8 = 0;
                  }
                } while (piVar37 != (int *)((uVar14 - 8) + uVar39 * 4));
                piVar26 = (int *)(uint)uVar8;
              }
            }
            else if ((*(int **)(iVar34 + 0x14) == (int *)0x0) ||
                    (iVar34 = **(int **)(iVar34 + 0x14), iVar34 == 0)) {
              piVar26 = (int *)0x0;
            }
            else {
              uVar8 = FUN_000178f8(iVar34,iVar34 >> 0x1f);
              piVar26 = (int *)(uint)uVar8;
            }
LAB_00039e54:
            piVar37 = piVar26;
            if ((uVar18 & 2) == 0) goto LAB_00039e5c;
LAB_0003a010:
            sVar20 = *(short *)((int)puVar28 + 0x16);
            iVar27 = (int)sVar20;
            iVar34 = iVar27;
            if (local_a8 == (int *)0x0) {
              piVar37 = (int *)0x0;
            }
            else {
LAB_0003a01e:
              piVar37 = (int *)0x1;
              if ((short)local_a8[2] < 1) {
                sVar20 = sVar20 + (short)local_a8[2];
              }
              else {
                sVar20 = sVar20 + -0x14;
              }
              iVar27 = (int)sVar20;
            }
            sVar20 = (short)piVar26;
            if (local_98 != (int *)0x0) goto LAB_0003a034;
LAB_0003a074:
            if (iVar27 < 10) {
              iVar27 = 10;
            }
            iVar19 = iVar34 - (int)piVar37;
            if (iVar27 <= iVar34 - (int)piVar37) {
              iVar19 = iVar27;
            }
            sVar30 = (short)iVar19;
            *(short *)((int)puVar28 + 0x16) = sVar30;
          }
          sVar6 = FUN_0007d5b0(*(short *)(param_3 + 0x30) * 0xf,
                               (int)*(short *)(*(int *)(param_2 + 0x10) + 0x28));
          uVar11 = FUN_0001e378(local_9c,(int)(short)(sVar6 + 1 + sVar30));
          if ((uVar18 & 0x140) == 0) {
            uVar11 = FUN_0001e378(uVar11,(int)(short)(sVar30 + 0x10));
          }
          iVar34 = param_1[1];
          sVar20 = sVar20 + (short)param_4;
          uVar12 = *(undefined4 *)(iVar34 + 0xc);
          *(short *)(puVar28 + 5) = (short)uVar11 + sVar20;
          *(short *)((int)puVar28 + 0x16) = sVar30 + sVar20;
          FUN_0002115c(uVar12,iVar34 + 0x14,puVar28,(int)sVar33);
          iVar34 = FUN_000241c8(*param_1,param_1[4],puVar28);
          if ((puVar28[9] & 2) != 0) {
            sVar30 = sVar4;
          }
          *(short *)((int)puVar28 + 0x16) = sVar30;
          if ((-1 < (int)(puVar28[9] << 0x1b)) && ((ushort)puVar28[6] < *(ushort *)(param_3 + 0x34))
             ) {
            FUN_00039cbc(param_1,param_2,param_3,(int)sVar20);
          }
          uVar32 = (ushort)(iVar34 == 0);
          *(short *)((int)puVar28 + 0x16) = sVar4;
        }
        else {
          uVar18 = piVar9[8];
          uVar25 = piVar9[9];
          uVar36 = puVar28[2];
          uVar38 = puVar28[3];
          if ((uVar25 & uVar38) == 0 && (uVar18 & uVar36) == 0) {
            uVar32 = (ushort)(uVar13 == 0x10) & *(ushort *)((int)piVar9 + 10) >> 8;
            if (uVar32 == 0) goto LAB_00039dac;
          }
          else {
LAB_00039f9c:
            uVar32 = 1;
          }
LAB_00039f9e:
          iVar34 = 0;
        }
LAB_00039f28:
        piVar9 = (int *)FUN_000397e4(auStack_88);
        if (piVar9 == (int *)0x0) {
          uVar32 = 0;
        }
      } while (uVar32 != 0);
    }
    *puVar28 = uVar29;
    puVar28[1] = uVar31;
    puVar28[9] = uVar15;
    *(undefined2 *)((int)puVar28 + 0x1a) = uVar1;
    *(short *)((int)puVar28 + 0x16) = sVar4;
    *(short *)(puVar28 + 7) = (short)uVar5;
    *(ushort *)(puVar28 + 6) = uVar2;
    *(ushort *)((int)puVar28 + 0x2a) = uVar3;
    *(ushort *)(puVar28 + 10) = uVar21;
    if (((uVar24 == uVar3) && (uVar24 = uVar24 + 1, uVar24 < *(ushort *)(param_3 + 0x32))) &&
       (-1 < (int)((uint)*(byte *)(param_3 + 0x37) << 0x19))) {
      iVar17 = *(int *)(param_3 + 8);
      if (0x29 < *(short *)(iVar17 + uVar24 * 2)) {
        uVar13 = local_cc + 1;
        if ((ushort)puVar28[0xb] < uVar13) {
          iVar34 = FUN_00024188(iVar23,puVar28);
          if (iVar34 != 0) {
            return iVar34;
          }
          local_cc = (uint)(ushort)puVar28[10];
          iVar17 = *(int *)(param_3 + 8);
          uVar13 = local_cc + 1;
          uVar29 = puVar28[9];
          uVar21 = *(ushort *)((int)puVar28 + 0x2a);
          uVar8 = (ushort)puVar28[6];
          sVar33 = *(short *)((int)puVar28 + 0x16);
        }
        else {
          uVar29 = uVar15;
          uVar21 = uVar2;
          uVar8 = uVar2;
          sVar33 = sVar4;
        }
        psVar16 = (short *)(iVar17 + uVar24 * 2);
        *(ushort *)((int)puVar28 + 0x2a) = uVar21 + 1;
        *(short *)(puVar28 + 10) = (short)uVar13;
        *(ushort *)(puVar28 + 6) = uVar8 + 1;
        sVar30 = psVar16[-1];
        sVar20 = *psVar16;
        iVar34 = 0;
        *(undefined4 *)(puVar28[0xc] + local_cc * 4) = 0;
        puVar28[9] = uVar29 | 0x8000;
        *(short *)((int)puVar28 + 0x16) = (sVar20 + sVar33) - sVar30;
        FUN_00039cbc(param_1,param_2,param_3,(int)(short)(((short)param_4 + 5 + sVar30) - sVar20));
        *(short *)((int)puVar28 + 0x16) = sVar4;
        *(ushort *)(puVar28 + 6) = uVar2;
        *(ushort *)((int)puVar28 + 0x2a) = uVar3;
        puVar28[9] = uVar15;
      }
    }
  }
  return iVar34;
}
