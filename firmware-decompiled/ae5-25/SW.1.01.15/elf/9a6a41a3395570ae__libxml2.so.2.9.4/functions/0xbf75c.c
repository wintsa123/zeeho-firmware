// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlSimpleError、FUN_000bf584、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "string is not in UTF-8 "，并访问全局量 LAB_000bf790，根据条件分支处理。
// 名称：FUN_000bf75c
// 地址：0xbf75c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000bf75c(byte *param_1,int *param_2,byte *param_3,int *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  code *pcVar11;
  byte *pbVar12;
  byte *pbVar13;
  bool bVar14;
  bool bVar15;

  pbVar13 = param_1 + *param_2;
  pbVar5 = param_3 + *param_4;
  if (param_3 < pbVar5 && param_1 < pbVar13) {
    pbVar6 = param_1;
    pbVar12 = param_3;
LAB_000bf790:
    do {
      while( true ) {
        bVar3 = *pbVar12;
        uVar4 = (uint)bVar3;
        pbVar7 = pbVar6;
        if (uVar4 != 0x3c) break;
        if ((int)pbVar13 - (int)pbVar6 < 4) goto LAB_000bf7ea;
        *pbVar6 = 0x26;
        bVar3 = 0x6c;
LAB_000bf810:
        pbVar12 = pbVar12 + 1;
        pbVar6[1] = bVar3;
        pbVar7 = pbVar6 + 4;
        pbVar6[2] = 0x74;
        pbVar6[3] = 0x3b;
        pbVar6 = pbVar7;
        if (pbVar5 <= pbVar12 || pbVar13 <= pbVar7) goto LAB_000bf7ea;
      }
      if (uVar4 == 0x3e) {
        if (3 < (int)pbVar13 - (int)pbVar6) {
          *pbVar6 = 0x26;
          bVar3 = 0x67;
          goto LAB_000bf810;
        }
        break;
      }
      if (uVar4 == 0x26) {
        if ((int)pbVar13 - (int)pbVar6 < 5) break;
        *pbVar6 = bVar3;
        pbVar7 = pbVar6 + 5;
        pbVar6[1] = 0x61;
        pbVar6[2] = 0x6d;
        pbVar6[3] = 0x70;
        pbVar6[4] = 0x3b;
      }
      else {
        bVar15 = uVar4 != 9;
        bVar14 = uVar4 - 9 == 1;
        if (1 < uVar4 - 9) {
          bVar15 = 0x5e < uVar4 - 0x20;
          bVar14 = uVar4 - 0x20 == 0x5f;
        }
        if (!bVar15 || bVar14) {
          pbVar7 = pbVar6 + 1;
          *pbVar6 = bVar3;
        }
        else {
          if ((bVar3 & 0x80) != 0) {
            if ((int)pbVar13 - (int)pbVar6 < 0xb) break;
            if (uVar4 < 0xc0) {
              __xmlSimpleError(7,0x578,0,"string is not in UTF-8\n",0);
              pbVar12 = pbVar12 + 1;
              goto LAB_000bf966;
            }
            if (0xdf < uVar4) {
              if (uVar4 < 0xf0) {
                if (2 < (int)pbVar5 - (int)pbVar12) {
                  pbVar9 = pbVar12 + 3;
                  uVar4 = pbVar12[2] & 0x3f | (pbVar12[1] & 0x3f | (uVar4 & 0xf) << 6) << 6;
                  goto LAB_000bf88e;
                }
              }
              else {
                pbVar9 = pbVar12;
                if (0xf7 < uVar4) {
LAB_000bf996:
                  pbVar12 = pbVar9 + 1;
                  __xmlSimpleError(7,0x579,0,"invalid character value\n",0);
LAB_000bf966:
                  *param_2 = (int)pbVar6 - (int)param_1;
                  *param_4 = (int)pbVar12 - (int)param_3;
                  return 0xffffffff;
                }
                if (3 < (int)pbVar5 - (int)pbVar12) {
                  pbVar9 = pbVar12 + 4;
                  uVar4 = pbVar12[3] & 0x3f |
                          (pbVar12[2] & 0x3f | (pbVar12[1] & 0x3f | (uVar4 & 7) << 6) << 6) << 6;
                  goto LAB_000bf88e;
                }
              }
              break;
            }
            if ((int)pbVar5 - (int)pbVar12 < 2) break;
            pbVar9 = pbVar12 + 2;
            uVar4 = pbVar12[1] & 0x3f | (uVar4 & 0x1f) << 6;
LAB_000bf88e:
            if (uVar4 < 0x100) {
              bVar14 = uVar4 != 0xd && uVar4 < 0x20;
              if (uVar4 - 9 < 2) {
                bVar14 = false;
              }
LAB_000bf8b0:
              if (bVar14) goto LAB_000bf996;
            }
            else {
              uVar1 = uVar4 - 0x100;
              bVar15 = 0xd6fe < uVar1;
              bVar14 = uVar1 == 0xd6ff;
              if (0xd6ff < uVar1) {
                bVar15 = 0x1ffc < uVar4 - 0xe000;
                bVar14 = uVar4 - 0xe000 == 0x1ffd;
              }
              if (bVar15 && !bVar14) {
                bVar14 = 0xfffff < uVar4 - 0x10000;
                goto LAB_000bf8b0;
              }
            }
            pbVar7 = (byte *)FUN_000bf584(pbVar6);
            pbVar6 = pbVar7;
            pbVar12 = pbVar9;
            if (pbVar5 <= pbVar9 || pbVar13 <= pbVar7) break;
            goto LAB_000bf790;
          }
          if (uVar4 != 0xd) {
            puVar2 = (undefined4 *)__xmlGenericError();
            pcVar11 = (code *)*puVar2;
            puVar2 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar11)(*puVar2,"xmlEscapeEntities : char out of range\n");
            pbVar12 = pbVar12 + 1;
            goto LAB_000bf966;
          }
          if ((int)pbVar13 - (int)pbVar6 < 6) break;
          pbVar7 = (byte *)FUN_000bf584(pbVar6);
        }
      }
      pbVar12 = pbVar12 + 1;
      pbVar6 = pbVar7;
    } while (pbVar12 < pbVar5 && pbVar7 < pbVar13);
LAB_000bf7ea:
    iVar10 = (int)pbVar7 - (int)param_1;
    iVar8 = (int)pbVar12 - (int)param_3;
  }
  else {
    iVar10 = 0;
    iVar8 = iVar10;
  }
  *param_2 = iVar10;
  *param_4 = iVar8;
  return 0;
}
