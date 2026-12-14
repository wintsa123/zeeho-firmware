// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _lzo1c_store_run，操作全局量 LAB_00016d92、LAB_00016f44，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016d2c
// 地址：0x16d2c
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00016d2c(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  byte bVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  bool bVar18;
  uint local_64;
  byte *local_54;
  byte *local_34;

  uVar13 = (uint)param_1[2] ^ ((uint)param_1[1] ^ (uint)*param_1 << 5) << 5;
  pbVar2 = param_1 + param_2 + -9;
  pbVar14 = param_1 + param_2;
  *(byte **)(param_5 + (uVar13 * 0x9f5f >> 4 & 0x3ffe) * 4) = param_1;
  local_64 = (uint)param_1[3] ^ (uVar13 ^ (uint)*param_1 << 10) << 5;
  uVar13 = 1;
  pbVar4 = param_3;
  pbVar15 = param_1;
  pbVar16 = param_1 + 1;
  local_54 = pbVar2;
  local_34 = param_3 + 1;
LAB_00016d92:
  do {
    iVar3 = 2;
    pbVar5 = pbVar16 + 9;
    puVar10 = (undefined4 *)(param_5 + (local_64 * 0x27d7c000 >> 0x13) * 8);
    puVar1 = puVar10;
    pbVar8 = (byte *)0x0;
    uVar7 = 0;
    do {
      puVar11 = puVar1;
      pbVar6 = (byte *)*puVar11;
      pbVar12 = pbVar8;
      if (param_1 <= pbVar6) {
        uVar17 = (int)pbVar16 - (int)pbVar6;
        if ((uVar17 - 1 < 0x3fff) && (pbVar6[(int)pbVar8] == pbVar16[(int)pbVar8])) {
          if ((*pbVar6 == *pbVar16) && ((pbVar6[1] == pbVar16[1] && (pbVar6[2] == pbVar16[2])))) {
            if (pbVar6[3] == pbVar16[3]) {
              if (pbVar6[4] == pbVar16[4]) {
                if (pbVar6[5] == pbVar16[5]) {
                  if (pbVar6[6] == pbVar16[6]) {
                    if (pbVar6[7] == pbVar16[7]) {
                      pbVar12 = pbVar5;
                      if (pbVar6[8] == pbVar16[8]) {
                        puVar11[iVar3 + uVar13 + -2] = pbVar16;
                        if (pbVar16 == pbVar15) {
                          pbVar16 = pbVar15;
                          goto LAB_00016f44;
                        }
                        pbVar12 = (byte *)0x9;
                        goto LAB_00016e50;
                      }
                    }
                    else {
                      pbVar12 = pbVar16 + 8;
                    }
                  }
                  else {
                    pbVar12 = pbVar16 + 7;
                  }
                }
                else {
                  pbVar12 = pbVar16 + 6;
                }
              }
              else {
                pbVar12 = pbVar16 + 5;
              }
            }
            else {
              pbVar12 = pbVar16 + 4;
            }
            pbVar12 = pbVar12 + (-1 - (int)pbVar16);
            if (pbVar8 < pbVar12) {
              uVar7 = uVar17;
              goto LAB_00016df6;
            }
          }
          pbVar12 = pbVar8;
        }
      }
LAB_00016df6:
      uVar17 = uVar7;
      iVar3 = 1;
      puVar1 = puVar11 + 1;
      pbVar8 = pbVar12;
      uVar7 = uVar17;
    } while (puVar10 + 2 != puVar11 + 1);
    puVar11[uVar13 - 1] = pbVar16;
    if ((byte *)0x3 < pbVar12) {
      if (pbVar16 != pbVar15) {
LAB_00016e50:
        if (local_54 == pbVar16) {
          local_54 = local_54 + 4;
          pbVar4[-2] = pbVar4[-2] & 0x1f;
          *pbVar4 = *pbVar15;
          pbVar4 = pbVar4 + 1;
          pbVar15 = pbVar15 + 1;
        }
        else {
          uVar7 = (int)pbVar16 - (int)pbVar15;
          bVar9 = (byte)uVar7;
          if (uVar7 < 0x20) {
            bVar18 = uVar7 == 3;
            if (uVar7 < 4) {
              bVar18 = pbVar4 == local_34;
            }
            if (bVar18) {
              local_34[-2] = local_34[-2] | bVar9 * '@';
              pbVar5 = pbVar4;
            }
            else {
              *pbVar4 = bVar9;
              pbVar5 = pbVar4 + 1;
            }
            pbVar4 = pbVar5 + -1;
            do {
              local_54 = pbVar15;
              pbVar15 = local_54 + 1;
              pbVar4 = pbVar4 + 1;
              *pbVar4 = *local_54;
            } while (pbVar15 != pbVar16);
          }
          else {
            if (0x117 < uVar7) {
              pbVar4 = (byte *)_lzo1c_store_run(pbVar4,pbVar15);
              pbVar15 = pbVar16;
              goto joined_r0x00016e78;
            }
            pbVar5 = pbVar4 + 2;
            *pbVar4 = 0;
            pbVar4 = pbVar4 + 1;
            *pbVar4 = bVar9 - 0x20;
            do {
              local_54 = pbVar15;
              pbVar15 = local_54 + 1;
              pbVar4 = pbVar4 + 1;
              *pbVar4 = *local_54;
            } while (pbVar15 != pbVar16);
          }
          local_54 = local_54 + 5;
          pbVar4 = pbVar5 + uVar7;
        }
      }
joined_r0x00016e78:
      pbVar5 = pbVar16 + (int)pbVar12;
      pbVar16 = pbVar15;
      if (pbVar12 < (byte *)0x9) {
        if (uVar17 < 0x2001) {
          bVar9 = ((char)pbVar12 + -1) * ' ';
LAB_00017018:
          *pbVar4 = bVar9 | (byte)(uVar17 - 1) & 0x1f;
          pbVar4[1] = (byte)(uVar17 - 1 >> 5);
          pbVar4 = pbVar4 + 2;
          pbVar16 = pbVar15;
          pbVar15 = pbVar5;
        }
        else {
          local_34 = pbVar4 + 3;
          *pbVar4 = (char)pbVar12 - 3U | 0x20;
          pbVar4[1] = (byte)uVar17 & 0x3f;
          pbVar4[2] = (byte)(uVar17 >> 6);
          pbVar4 = local_34;
          pbVar15 = pbVar5;
        }
        if (pbVar2 <= pbVar15) goto LAB_00016e26;
        *(byte **)(param_5 +
                  ((((uint)pbVar16[3] ^ (local_64 ^ (uint)*pbVar16 << 10) << 5) * 0x9f5f >> 4 &
                   0x3ffe) + (uVar13 ^ 1)) * 4) = pbVar16 + 1;
        local_64 = (uint)pbVar15[2] ^ ((uint)pbVar15[1] ^ (uint)*pbVar15 << 5) << 5;
        pbVar16 = pbVar15;
      }
      else {
LAB_00016f44:
        pbVar15 = pbVar5;
        if (pbVar5 < pbVar14) {
          pbVar8 = pbVar5 + ~uVar17;
          do {
            pbVar8 = pbVar8 + 1;
            pbVar12 = pbVar5 + 1;
            pbVar15 = pbVar5;
            if (*pbVar8 != *pbVar5) break;
            pbVar5 = pbVar12;
            pbVar15 = pbVar12;
          } while (pbVar14 != pbVar12);
        }
        uVar7 = (int)pbVar15 - (int)pbVar16;
        pbVar5 = pbVar4;
        if (uVar7 < 0x23) {
          *pbVar4 = (char)uVar7 - 3U | 0x20;
        }
        else {
          *pbVar4 = 0x20;
          for (uVar7 = uVar7 - 0x22; pbVar5 = pbVar5 + 1, 0xff < uVar7; uVar7 = uVar7 - 0xff) {
            *pbVar5 = 0;
          }
          *pbVar5 = (byte)uVar7;
        }
        pbVar4 = pbVar5 + 3;
        pbVar5[1] = (byte)uVar17 & 0x3f;
        pbVar5[2] = (byte)(uVar17 >> 6);
        if (pbVar2 <= pbVar15) {
LAB_00016e26:
          if (pbVar15 != pbVar14) {
            pbVar4 = (byte *)_lzo1c_store_run(pbVar4,pbVar15,(int)pbVar14 - (int)pbVar15);
          }
          *param_4 = (int)pbVar4 - (int)param_3;
          return 0;
        }
        *(byte **)(param_5 +
                  ((((uint)pbVar16[3] ^ (local_64 ^ (uint)*pbVar16 << 10) << 5) * 0x9f5f >> 4 &
                   0x3ffe) + (uVar13 ^ 1)) * 4) = pbVar16 + 1;
        local_64 = (uint)pbVar15[2] ^ ((uint)pbVar15[1] ^ (uint)*pbVar15 << 5) << 5;
        pbVar16 = pbVar15;
        local_34 = pbVar4;
      }
      goto LAB_00016d92;
    }
    bVar18 = uVar17 == 0x2000;
    if (uVar17 < 0x2001) {
      bVar18 = pbVar12 == (byte *)0x3;
    }
    if (bVar18) {
      if (pbVar16 != pbVar15) {
        pbVar12 = (byte *)0x3;
        goto LAB_00016e50;
      }
      pbVar5 = pbVar16 + 3;
      bVar9 = 0x40;
      goto LAB_00017018;
    }
    if (pbVar2 <= pbVar16 + 1) goto LAB_00016e26;
    local_64 = (uint)pbVar16[3] ^ (local_64 ^ (uint)*pbVar16 << 10) << 5;
    uVar13 = uVar13 ^ 1;
    pbVar16 = pbVar16 + 1;
  } while( true );
}
