// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000369d4、FUN_0001ffd0、FUN_000355e4、FUN_00036a94、FUN_00036b28，使用字符串 "a GROUP BY clause is required before HAVING"，并访问全局量 LAB_00036eb8，根据条件分支处理。
// 名称：FUN_00036e50
// 地址：0x36e50
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00036e50(undefined4 *param_1,int *param_2)

{
  uint *puVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int extraout_r2;
  int iVar10;
  ushort uVar11;
  uint uVar12;
  undefined4 *puVar13;
  char *pcVar14;
  char *pcVar15;
  int *piVar16;
  int iVar17;
  char *pcVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  code *pcVar23;
  int *piVar24;
  int iVar25;
  bool bVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  int *local_a0;
  int local_94;
  int local_7c;
  int *local_78;
  int *local_74;
  int iStack_70;
  undefined4 uStack_6c;
  uint local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  ushort local_5c;
  int *local_58;
  int local_54;
  code *local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint local_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;

  uVar12 = param_2[2];
  if ((uVar12 & 4) == 0) {
    piVar24 = (int *)*param_1;
    uVar21 = param_1[6];
    iVar6 = *piVar24;
    if ((int)(uVar12 << 0x19) < 0) {
      uVar27 = 0;
      uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar9 = param_2[0xc];
      local_94 = 0;
      piVar22 = param_2;
LAB_00036eb8:
      piVar22[2] = uVar12 | 4;
      local_5c = (ushort)uVar30;
      local_78 = piVar24;
      local_74 = (int *)uVar27;
      iStack_70 = uVar28;
      local_68 = uVar27;
      uStack_6c = uVar29;
      uStack_64 = uVar28;
      uStack_60 = uVar29;
      iVar7 = FUN_000369d4(&local_78,piVar22[0xe]);
      if (iVar7 != 0) {
        return 2;
      }
      iVar7 = FUN_000369d4(&local_78,piVar22[0xf]);
      if (iVar7 != 0) {
        return 2;
      }
      iVar7 = piVar22[2];
      piVar19 = (int *)piVar22[7];
      bVar26 = iVar7 << 0xf < 0;
      iVar10 = extraout_r2;
      if (bVar26) {
        iVar7 = piVar19[7];
        iVar10 = piVar22[0xb];
      }
      if (bVar26) {
        *(int *)(iVar7 + 0x2c) = iVar10;
      }
      iVar7 = *piVar19;
      if (bVar26) {
        piVar22[0xb] = 0;
      }
      if (0 < iVar7) {
        iVar7 = 0;
        do {
          while (iVar10 = piVar19[iVar7 * 0x12 + 7], iVar10 == 0) {
            iVar7 = iVar7 + 1;
            if (*piVar19 <= iVar7) goto LAB_00036fce;
          }
          iVar25 = piVar24[0x70];
          if (uVar21 == 0) {
            iVar17 = 0;
          }
          else {
            iVar17 = 0;
            uVar12 = uVar21;
            do {
              puVar1 = (uint *)(uVar12 + 0x10);
              iVar17 = iVar17 + *(int *)(uVar12 + 0x14);
              uVar12 = *puVar1;
            } while (*puVar1 != 0);
          }
          if (piVar19[iVar7 * 0x12 + 4] != 0) {
            piVar24[0x70] = piVar19[iVar7 * 0x12 + 4];
          }
          local_54 = 0x364a9;
          local_4c = 0;
          local_50 = FUN_00036e50 + 1;
          uStack_48 = 0;
          uStack_44 = 0;
          local_58 = piVar24;
          local_40 = uVar21;
          FUN_0001ffd0(&local_58,iVar10);
          piVar24[0x70] = iVar25;
          if (piVar24[9] != 0) {
            return 2;
          }
          if (*(char *)(iVar6 + 0x45) != '\0') {
            return 2;
          }
          if (uVar21 != 0) {
            uVar12 = uVar21;
            do {
              puVar1 = (uint *)(uVar12 + 0x10);
              iVar17 = iVar17 - *(int *)(uVar12 + 0x14);
              uVar12 = *puVar1;
            } while (*puVar1 != 0);
          }
          piVar20 = (int *)piVar22[7];
          iVar10 = iVar7 + 1;
          *(byte *)((int)piVar19 + iVar7 * 0x48 + 0x2d) =
               *(byte *)((int)piVar19 + iVar7 * 0x48 + 0x2d) & 0xf7 | (iVar17 != 0) << 3;
          iVar7 = iVar10;
          piVar19 = piVar20;
        } while (iVar10 < *piVar20);
      }
LAB_00036fce:
      uVar11 = 0;
      local_5c = 1;
      local_74 = piVar19;
      local_68 = uVar21;
      if (*piVar22 == 0) {
        piVar19 = (int *)piVar22[9];
        if (piVar19 != (int *)0x0) {
          iStack_70 = 0;
          uVar12 = 0;
          goto LAB_00037008;
        }
LAB_000371ba:
        local_5c = uVar11 & 0xfffe;
        if (piVar22[10] != 0) {
LAB_000371d0:
          FUN_000355e4(piVar24,"a GROUP BY clause is required before HAVING");
          return 2;
        }
        iStack_70 = *piVar22;
        iVar7 = 0;
        piVar19 = (int *)0x0;
      }
      else {
        iVar7 = FUN_00036a94(&local_78,*piVar22);
        if (iVar7 != 0) {
          return 2;
        }
        piVar19 = (int *)piVar22[9];
        if (piVar19 == (int *)0x0) {
          uVar11 = local_5c;
          if (-1 < (int)((uint)local_5c << 0x1b)) goto LAB_000371ba;
          piVar22[2] = local_5c & 0x1000 | piVar22[2] | 8;
          if (piVar22[10] != 0) goto LAB_000371d0;
          iStack_70 = *piVar22;
          iVar7 = 0;
          piVar19 = (int *)0x0;
        }
        else {
          iStack_70 = *piVar22;
          uVar12 = local_5c & 0x1000;
LAB_00037008:
          iVar7 = piVar22[10];
          piVar22[2] = uVar12 | piVar22[2] | 8;
        }
      }
      iVar7 = FUN_000369d4(&local_78,iVar7);
      if (iVar7 != 0) {
        return 2;
      }
      iVar7 = FUN_000369d4(&local_78,piVar22[8]);
      if (iVar7 != 0) {
        return 2;
      }
      piVar20 = (int *)piVar22[7];
      if (0 < *piVar20) {
        iVar7 = 0;
        do {
          if (((int)((uint)*(byte *)((int)piVar20 + iVar7 * 0x48 + 0x2d) << 0x1d) < 0) &&
             (piVar20[iVar7 * 0x12 + 0x12] != 0)) {
            iVar10 = FUN_00036a94(&local_78);
            if (iVar10 != 0) {
              return 2;
            }
            piVar20 = (int *)piVar22[7];
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < *piVar20);
      }
      bVar26 = piVar22[2] << 0xf < 0;
      local_68 = 0;
      uVar12 = local_5c | 1;
      local_5c = (ushort)uVar12;
      if (bVar26) {
        uVar12 = piVar20[7];
        piVar22[0xb] = *(int *)(uVar12 + 0x2c);
      }
      if (bVar26) {
        *(undefined4 *)(uVar12 + 0x2c) = 0;
      }
      if (((int)(uint)(iVar9 != 0) <= local_94) &&
         (iVar7 = FUN_00036b28(&local_78,piVar22,piVar22[0xb],"ORDER"), iVar7 != 0)) {
        return 2;
      }
      if (*(char *)(iVar6 + 0x45) != '\0') {
        return 2;
      }
      if (piVar19 != (int *)0x0) {
        iVar7 = FUN_00036b28(&local_78,piVar22,piVar19,"GROUP");
        if (iVar7 != 0) {
          return 2;
        }
        if (*(char *)(iVar6 + 0x45) != '\0') {
          return 2;
        }
        if (0 < *piVar19) {
          iVar7 = 0;
          piVar20 = (int *)piVar19[1];
          do {
            iVar7 = iVar7 + 1;
            if (*(int *)(*piVar20 + 4) << 0x1e < 0) {
              FUN_000355e4(piVar24,"aggregate functions are not allowed in the GROUP BY clause");
              return 2;
            }
            piVar20 = piVar20 + 5;
          } while (iVar7 != *piVar19);
        }
      }
      puVar13 = (undefined4 *)piVar22[0xd];
      if ((puVar13 != (undefined4 *)0x0) && (*(int *)*piVar22 != *(int *)*puVar13)) {
        if ((int)(puVar13[2] << 0x16) < 0) {
          FUN_000355e4(piVar24,"all VALUES must have the same number of terms");
          return 2;
        }
        cVar3 = *(char *)(puVar13 + 1);
        if (cVar3 == 'u') {
          pcVar18 = "EXCEPT";
        }
        else if (cVar3 == 'v') {
          pcVar18 = "INTERSECT";
        }
        else if (cVar3 == 't') {
          pcVar18 = "UNION ALL";
        }
        else {
          pcVar18 = "UNION";
        }
        FUN_000355e4(piVar24,
                     "SELECTs to the left and right of %s do not have the same number of result columns"
                     ,pcVar18);
        return 2;
      }
      piVar22 = (int *)piVar22[0xc];
      local_94 = local_94 + 1;
      if (piVar22 != (int *)0x0) {
        uVar12 = piVar22[2];
        goto LAB_00036eb8;
      }
      if (iVar9 == 0) {
        return 1;
      }
      piVar22 = (int *)param_2[0xb];
      if (piVar22 == (int *)0x0) {
        return 1;
      }
      iVar9 = *piVar24;
      iVar6 = *piVar22;
      if (*(int *)(iVar9 + 0x68) < iVar6) {
        FUN_000355e4(piVar24,"too many terms in ORDER BY clause");
        return 2;
      }
      if (iVar6 < 1) {
        piVar19 = (int *)piVar22[1];
      }
      else {
        piVar19 = (int *)piVar22[1];
        piVar20 = piVar19;
        do {
          piVar16 = piVar20 + 5;
          *(byte *)((int)piVar20 + 0xd) = *(byte *)((int)piVar20 + 0xd) & 0xfe;
          piVar20 = piVar16;
        } while (piVar19 + iVar6 * 5 != piVar16);
      }
      param_2[0xd] = 0;
      local_a0 = param_2;
      if ((int *)param_2[0xc] != (int *)0x0) {
        piVar20 = (int *)param_2[0xc];
        do {
          local_a0 = piVar20;
          local_a0[0xd] = (int)param_2;
          param_2 = local_a0;
          piVar20 = (int *)local_a0[0xc];
        } while ((int *)local_a0[0xc] != (int *)0x0);
      }
      while (piVar20 = (int *)*local_a0, 0 < iVar6) {
        bVar26 = false;
        iVar7 = 0;
        do {
          local_7c = -1;
          if (-1 < (int)((uint)*(byte *)((int)piVar19 + 0xd) << 0x1f)) {
            pcVar18 = (char *)*piVar19;
            while ((pcVar18 != (char *)0x0 && (*(int *)(pcVar18 + 4) << 0x13 < 0))) {
              if (*(int *)(pcVar18 + 4) << 0xd < 0) {
                pcVar18 = (char *)**(undefined4 **)(*(int *)(pcVar18 + 0x14) + 4);
              }
              else {
                pcVar18 = *(char **)(pcVar18 + 0xc);
              }
            }
            iVar6 = FUN_000204d8(pcVar18,&local_7c);
            if (iVar6 == 0) {
              if (*pcVar18 == '7') {
                local_7c = FUN_000202f8(piVar20,piVar20 + 1,pcVar18 + 8);
                if (local_7c == 0) goto LAB_0003730e;
              }
              else {
                local_7c = 0;
LAB_0003730e:
                iVar6 = FUN_00027b68(iVar9,pcVar18,0);
                bVar4 = *(byte *)(iVar9 + 0x45);
                if (bVar4 == 0) {
                  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  pcVar23 = (code *)*local_a0;
                  local_4c = 0;
                  local_54 = local_a0[7];
                  iVar25 = *piVar24;
                  _uStack_3c = CONCAT22((short)((uint)uStack_48 >> 0x10),1);
                  uVar5 = *(undefined1 *)(iVar25 + 0x49);
                  *(undefined1 *)(iVar25 + 0x49) = 1;
                  local_58 = piVar24;
                  local_50 = pcVar23;
                  local_40 = (uint)bVar4;
                  iVar10 = FUN_000369d4(&local_58,iVar6);
                  *(undefined1 *)(iVar25 + 0x49) = uVar5;
                  if (iVar10 == 0) {
                    iVar25 = *(int *)pcVar23;
                    iVar10 = 0;
                    if (0 < iVar25) {
                      piVar16 = *(int **)(pcVar23 + 4);
                      iVar17 = 0;
                      do {
                        iVar8 = *piVar16;
                        piVar16 = piVar16 + 5;
                        if (iVar8 == 0 || iVar6 == 0) {
                          if (iVar6 == iVar8) goto LAB_000373d8;
                        }
                        else {
                          iVar8 = FUN_00024944(iVar8,iVar6,0xffffffff);
                          if (iVar8 < 2) {
LAB_000373d8:
                            iVar10 = iVar17 + 1;
                            break;
                          }
                        }
                        iVar17 = iVar17 + 1;
                      } while (iVar17 != iVar25);
                    }
                  }
                  else {
                    iVar10 = 0;
                  }
                  local_7c = iVar10;
                }
                if (iVar6 != 0) {
                  FUN_00025c58(iVar9,iVar6);
                }
              }
              if (local_7c < 1) {
                bVar26 = true;
                goto LAB_0003725c;
              }
            }
            else {
              if (local_7c < 1) {
                iVar6 = *piVar20;
LAB_000370dc:
                FUN_000355e4(piVar24,"%r %s BY term out of range - should be between 1 and %d",
                             iVar7 + 1,"ORDER",iVar6);
                return 2;
              }
              iVar6 = *piVar20;
              if (iVar6 < local_7c) goto LAB_000370dc;
            }
            local_58 = (int *)0x0;
            local_54 = 0;
            iVar6 = FUN_0001dae8(iVar9,0x86,&local_58);
            if (iVar6 == 0) {
              return 2;
            }
            pcVar14 = (char *)*piVar19;
            *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) | 0x400;
            *(int *)(iVar6 + 8) = local_7c;
            if (pcVar18 == pcVar14) {
              *piVar19 = iVar6;
            }
            else {
              do {
                pcVar15 = pcVar14;
                pcVar14 = *(char **)(pcVar15 + 0xc);
              } while (*pcVar14 == '5');
              *(int *)(pcVar15 + 0xc) = iVar6;
            }
            if (pcVar18 != (char *)0x0) {
              FUN_00025c58(iVar9,pcVar18);
            }
            *(short *)(piVar19 + 4) = (short)local_7c;
            *(byte *)((int)piVar19 + 0xd) = *(byte *)((int)piVar19 + 0xd) | 1;
          }
LAB_0003725c:
          iVar6 = *piVar22;
          iVar7 = iVar7 + 1;
          piVar19 = piVar19 + 5;
        } while (iVar7 < iVar6);
        local_a0 = (int *)local_a0[0xd];
        if (local_a0 == (int *)0x0) {
          bVar26 = false;
        }
        if (!bVar26) goto LAB_0003744e;
        piVar19 = (int *)piVar22[1];
      }
      iVar6 = *piVar22;
LAB_0003744e:
      if (iVar6 < 1) {
        return 1;
      }
      iVar7 = piVar22[1];
      iVar9 = 0;
      do {
        pbVar2 = (byte *)(iVar7 + 0xd);
        iVar7 = iVar7 + 0x14;
        if (-1 < (int)((uint)*pbVar2 << 0x1f)) {
          FUN_000355e4(piVar24,"%r ORDER BY term does not match any column in the result set",
                       iVar9 + 1);
          return 2;
        }
        iVar9 = iVar9 + 1;
      } while (iVar6 != iVar9);
      return 1;
    }
    FUN_000201fc(piVar24,param_2,uVar21);
    if ((piVar24[9] != 0) || (*(char *)(iVar6 + 0x45) != '\0')) {
      return 2;
    }
  }
  return 1;
}
