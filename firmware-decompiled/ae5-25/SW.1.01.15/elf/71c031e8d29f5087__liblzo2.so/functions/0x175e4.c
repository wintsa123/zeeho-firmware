// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _lzo1c_store_run，操作全局量 LAB_0001764e、LAB_0001770c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000175e4
// 地址：0x175e4
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000175e4(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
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
  uVar15 = (uint)param_1[3] ^ (uVar13 ^ (uint)*param_1 << 10) << 5;
  pbVar11 = param_3;
  pbVar16 = param_1;
  pbVar5 = param_1 + 1;
  uVar13 = 1;
  local_54 = pbVar2;
  local_34 = param_3 + 1;
LAB_0001764e:
  do {
    iVar3 = 2;
    pbVar6 = pbVar5 + 9;
    local_64 = 0;
    puVar9 = (undefined4 *)(param_5 + (uVar15 * 0x27d7c000 >> 0x13) * 8);
    puVar1 = puVar9;
    pbVar4 = (byte *)0x0;
    do {
      puVar10 = puVar1;
      pbVar7 = (byte *)*puVar10;
      pbVar12 = pbVar4;
      if (((param_1 <= pbVar7) && (uVar17 = (int)pbVar5 - (int)pbVar7, uVar17 - 1 < 0x3fff)) &&
         (pbVar7[(int)pbVar4] == pbVar5[(int)pbVar4])) {
        if (((*pbVar7 == *pbVar5) && (pbVar7[1] == pbVar5[1])) && (pbVar7[2] == pbVar5[2])) {
          if (pbVar7[3] == pbVar5[3]) {
            if (pbVar7[4] == pbVar5[4]) {
              if (pbVar7[5] == pbVar5[5]) {
                if (pbVar7[6] == pbVar5[6]) {
                  if (pbVar7[7] == pbVar5[7]) {
                    pbVar12 = pbVar6;
                    if (pbVar7[8] == pbVar5[8]) {
                      puVar10[uVar13 + iVar3 + -2] = pbVar5;
                      if (pbVar5 != pbVar16) {
                        pbVar12 = (byte *)0x9;
                        local_64 = uVar17;
                        goto LAB_0001770c;
                      }
                      pbVar5 = pbVar16;
                      local_64 = uVar17;
                      goto LAB_0001773a;
                    }
                  }
                  else {
                    pbVar12 = pbVar5 + 8;
                  }
                }
                else {
                  pbVar12 = pbVar5 + 7;
                }
              }
              else {
                pbVar12 = pbVar5 + 6;
              }
            }
            else {
              pbVar12 = pbVar5 + 5;
            }
          }
          else {
            pbVar12 = pbVar5 + 4;
          }
          pbVar12 = pbVar12 + (-1 - (int)pbVar5);
          if (pbVar4 < pbVar12) {
            local_64 = uVar17;
            goto LAB_000176b0;
          }
        }
        pbVar12 = pbVar4;
      }
LAB_000176b0:
      iVar3 = 1;
      puVar1 = puVar10 + 1;
      pbVar4 = pbVar12;
    } while (puVar9 + 2 != puVar10 + 1);
    puVar10[uVar13 - 1] = pbVar5;
    if (pbVar12 < (byte *)0x4) {
      bVar18 = local_64 == 0x2000;
      if (local_64 < 0x2001) {
        bVar18 = pbVar12 == (byte *)0x3;
      }
      if (bVar18) {
        if (pbVar5 != pbVar16) {
          pbVar12 = (byte *)0x3;
LAB_0001770c:
          if (local_54 == pbVar5) {
            local_54 = local_54 + 4;
            pbVar11[-2] = pbVar11[-2] & 0x1f;
            *pbVar11 = *pbVar16;
            pbVar11 = pbVar11 + 1;
            pbVar16 = pbVar16 + 1;
          }
          else {
            uVar17 = (int)pbVar5 - (int)pbVar16;
            bVar8 = (byte)uVar17;
            if (uVar17 < 0x20) {
              bVar18 = uVar17 == 3;
              if (uVar17 < 4) {
                bVar18 = pbVar11 == local_34;
              }
              if (bVar18) {
                local_34[-2] = local_34[-2] | bVar8 * '@';
              }
              else {
                *pbVar11 = bVar8;
                pbVar11 = pbVar11 + 1;
              }
              pbVar6 = pbVar11 + -1;
              do {
                local_54 = pbVar16;
                pbVar16 = local_54 + 1;
                pbVar6 = pbVar6 + 1;
                *pbVar6 = *local_54;
              } while (pbVar16 != pbVar5);
              local_54 = local_54 + 5;
              pbVar11 = pbVar11 + uVar17;
            }
            else if (uVar17 < 0x118) {
              *pbVar11 = 0;
              pbVar6 = pbVar11 + 1;
              *pbVar6 = bVar8 - 0x20;
              do {
                local_54 = pbVar16;
                pbVar16 = local_54 + 1;
                pbVar6 = pbVar6 + 1;
                *pbVar6 = *local_54;
              } while (pbVar16 != pbVar5);
              local_54 = local_54 + 5;
              pbVar11 = pbVar11 + uVar17 + 2;
            }
            else {
              pbVar11 = (byte *)_lzo1c_store_run(pbVar11,pbVar16);
              pbVar16 = pbVar5;
            }
          }
          goto LAB_00017732;
        }
        pbVar6 = pbVar5 + 3;
        bVar8 = 0x40;
LAB_00017930:
        pbVar4 = pbVar11 + 2;
        *pbVar11 = bVar8 | (byte)(local_64 - 1) & 0x1f;
        pbVar11[1] = (byte)(local_64 - 1 >> 5);
LAB_0001789c:
        if (pbVar2 <= pbVar6) {
LAB_00017a1c:
          pbVar16 = pbVar6;
LAB_000176e2:
          if (pbVar16 != pbVar14) {
            pbVar4 = (byte *)_lzo1c_store_run(pbVar4,pbVar16,(int)pbVar14 - (int)pbVar16);
          }
          *param_4 = (int)pbVar4 - (int)param_3;
          return 0;
        }
        pbVar5 = pbVar16 + 1;
        pbVar11 = pbVar5;
        do {
          uVar15 = (uint)pbVar11[2] ^ (uVar15 ^ (uint)pbVar11[-1] << 10) << 5;
          *(byte **)(param_5 + (uVar15 * 0x27d7c000 >> 0x13) * 8) = pbVar11;
          pbVar11 = pbVar11 + 1;
        } while (pbVar11 < pbVar6);
        pbVar11 = pbVar6 + (-2 - (int)pbVar16);
        if (pbVar6 < pbVar16 + 2) {
          pbVar11 = (byte *)0x0;
        }
        pbVar12 = pbVar6 + (-1 - (int)pbVar16);
        if (pbVar6 < pbVar16 + 2) {
          pbVar12 = (byte *)0x1;
        }
        pbVar16 = pbVar5 + (int)pbVar12;
        uVar15 = (uint)pbVar16[2] ^ (uVar15 ^ (uint)pbVar5[(int)pbVar11] << 10) << 5;
        pbVar11 = pbVar4;
        pbVar5 = pbVar6;
        uVar13 = uVar13 ^ 1;
      }
      else {
        pbVar4 = pbVar11;
        if (pbVar2 <= pbVar5 + 1) goto LAB_000176e2;
        uVar15 = (uint)pbVar5[3] ^ (uVar15 ^ (uint)*pbVar5 << 10) << 5;
        pbVar5 = pbVar5 + 1;
        uVar13 = uVar13 ^ 1;
      }
      goto LAB_0001764e;
    }
    if (pbVar5 != pbVar16) goto LAB_0001770c;
LAB_00017732:
    pbVar6 = pbVar5 + (int)pbVar12;
    pbVar5 = pbVar16;
    if (pbVar12 < (byte *)0x9) {
      if (local_64 < 0x2001) {
        bVar8 = ((char)pbVar12 + -1) * ' ';
        goto LAB_00017930;
      }
      pbVar4 = pbVar11 + 3;
      *pbVar11 = (char)pbVar12 - 3U | 0x20;
      pbVar11[1] = (byte)local_64 & 0x3f;
      pbVar11[2] = (byte)(local_64 >> 6);
      local_34 = pbVar4;
      goto LAB_0001789c;
    }
LAB_0001773a:
    pbVar16 = pbVar6;
    if (pbVar6 < pbVar14) {
      pbVar4 = pbVar6 + ~local_64;
      do {
        pbVar4 = pbVar4 + 1;
        pbVar12 = pbVar6 + 1;
        pbVar16 = pbVar6;
        if (*pbVar4 != *pbVar6) break;
        pbVar6 = pbVar12;
        pbVar16 = pbVar12;
      } while (pbVar14 != pbVar12);
    }
    uVar17 = (int)pbVar16 - (int)pbVar5;
    if (uVar17 < 0x23) {
      *pbVar11 = (char)uVar17 - 3U | 0x20;
    }
    else {
      *pbVar11 = 0x20;
      for (uVar17 = uVar17 - 0x22; pbVar11 = pbVar11 + 1, 0xff < uVar17; uVar17 = uVar17 - 0xff) {
        *pbVar11 = 0;
      }
      *pbVar11 = (byte)uVar17;
    }
    pbVar4 = pbVar11 + 3;
    pbVar11[1] = (byte)local_64 & 0x3f;
    pbVar11[2] = (byte)(local_64 >> 6);
    pbVar6 = pbVar16;
    if (pbVar2 <= pbVar16) goto LAB_00017a1c;
    uVar17 = uVar13 + 1 & 1;
    uVar15 = (uint)pbVar5[3] ^ (uVar15 ^ (uint)*pbVar5 << 10) << 5;
    *(byte **)(param_5 + ((uVar15 * 0x9f5f >> 4 & 0x3ffe) + (uVar13 ^ 1)) * 4) = pbVar5 + 1;
    uVar15 = (uint)pbVar5[4] ^ (uVar15 ^ (uint)pbVar5[1] << 10) << 5;
    *(byte **)(param_5 + (uVar15 * 0x9f5f >> 4 & 0x3ffe | uVar13) * 4) = pbVar5 + 2;
    uVar13 = (uint)pbVar5[5] ^ (uVar15 ^ (uint)pbVar5[2] << 10) << 5;
    *(byte **)(param_5 + (uVar17 | uVar13 * 0x9f5f >> 4 & 0x3ffe) * 4) = pbVar5 + 3;
    *(byte **)(param_5 +
              (uVar17 ^ 1 |
              ((uint)pbVar5[6] ^ (uVar13 ^ (uint)pbVar5[3] << 10) << 5) * 0x9f5f >> 4 & 0x3ffe) * 4)
         = pbVar5 + 4;
    uVar15 = (uint)pbVar16[2] ^ ((uint)pbVar16[1] ^ (uint)*pbVar16 << 5) << 5;
    pbVar11 = pbVar4;
    pbVar5 = pbVar16;
    uVar13 = uVar17;
    local_34 = pbVar4;
  } while( true );
}
