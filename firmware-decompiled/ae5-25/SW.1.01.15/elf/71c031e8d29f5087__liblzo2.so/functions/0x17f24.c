// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _lzo1c_store_run，操作全局量 LAB_00017f8a、LAB_00018060，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017f24
// 地址：0x17f24
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00017f24(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte bVar7;
  undefined4 *puVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  bool bVar17;
  byte *local_64;
  uint local_60;
  uint local_5c;
  byte *local_54;
  byte *local_34;

  uVar12 = (uint)param_1[2] ^ ((uint)param_1[1] ^ (uint)*param_1 << 5) << 5;
  pbVar2 = param_1 + param_2 + -9;
  local_60 = 1;
  pbVar14 = param_1 + param_2;
  local_34 = param_3 + 1;
  *(byte **)(param_5 + (uVar12 * 0x9f5f >> 3 & 0x3ffc) * 4) = param_1;
  uVar12 = (uint)param_1[3] ^ (uVar12 ^ (uint)*param_1 << 10) << 5;
  pbVar16 = param_1;
  pbVar10 = param_1 + 1;
  local_64 = param_3;
  local_54 = pbVar2;
LAB_00017f8a:
  do {
    pbVar5 = pbVar10 + 9;
    iVar6 = 4;
    local_5c = 0;
    puVar1 = (undefined4 *)(param_5 + (uVar12 * 0x4faf8000 >> 0x14) * 0x10);
    pbVar3 = (byte *)0x0;
    do {
      puVar8 = puVar1;
      pbVar4 = (byte *)*puVar8;
      pbVar11 = pbVar3;
      if (((param_1 <= pbVar4) && (uVar15 = (int)pbVar10 - (int)pbVar4, uVar15 - 1 < 0x3fff)) &&
         (pbVar4[(int)pbVar3] == pbVar10[(int)pbVar3])) {
        if (((*pbVar4 == *pbVar10) && (pbVar4[1] == pbVar10[1])) && (pbVar4[2] == pbVar10[2])) {
          if (pbVar4[3] == pbVar10[3]) {
            if (pbVar4[4] == pbVar10[4]) {
              if (pbVar4[5] == pbVar10[5]) {
                if (pbVar4[6] == pbVar10[6]) {
                  if (pbVar4[7] == pbVar10[7]) {
                    pbVar11 = pbVar5;
                    if (pbVar4[8] == pbVar10[8]) {
                      iVar6 = local_60 + iVar6;
                      local_60 = local_60 + 1 & 3;
                      puVar8[iVar6 + -4] = pbVar10;
                      if (pbVar10 != pbVar16) {
                        pbVar11 = (byte *)0x9;
                        goto LAB_00018060;
                      }
                      pbVar10 = pbVar16;
                      goto LAB_0001808e;
                    }
                  }
                  else {
                    pbVar11 = pbVar10 + 8;
                  }
                }
                else {
                  pbVar11 = pbVar10 + 7;
                }
              }
              else {
                pbVar11 = pbVar10 + 6;
              }
            }
            else {
              pbVar11 = pbVar10 + 5;
            }
          }
          else {
            pbVar11 = pbVar10 + 4;
          }
          pbVar11 = pbVar11 + (-1 - (int)pbVar10);
          if (pbVar3 < pbVar11) {
            local_5c = uVar15;
            goto LAB_00017fe0;
          }
        }
        pbVar11 = pbVar3;
      }
LAB_00017fe0:
      iVar6 = iVar6 + -1;
      puVar1 = puVar8 + 1;
      pbVar3 = pbVar11;
    } while (iVar6 != 0);
    uVar9 = local_60 + 1 & 3;
    puVar8[local_60 - 3] = pbVar10;
    uVar15 = local_5c;
    local_60 = uVar9;
    if (pbVar11 < (byte *)0x4) {
      bVar17 = local_5c == 0x2000;
      if (local_5c < 0x2001) {
        bVar17 = pbVar11 == (byte *)0x3;
      }
      if (bVar17) {
        if (pbVar10 != pbVar16) {
          pbVar11 = (byte *)0x3;
LAB_00018060:
          if (local_54 == pbVar10) {
            local_54 = local_54 + 4;
            local_64[-2] = local_64[-2] & 0x1f;
            *local_64 = *pbVar16;
            pbVar16 = pbVar16 + 1;
            local_64 = local_64 + 1;
          }
          else {
            uVar9 = (int)pbVar10 - (int)pbVar16;
            bVar7 = (byte)uVar9;
            if (uVar9 < 0x20) {
              bVar17 = uVar9 == 3;
              if (uVar9 < 4) {
                bVar17 = local_64 == local_34;
              }
              if (bVar17) {
                local_34[-2] = local_34[-2] | bVar7 * '@';
              }
              else {
                *local_64 = bVar7;
                local_64 = local_64 + 1;
              }
              pbVar5 = local_64 + -1;
              do {
                local_54 = pbVar16;
                pbVar16 = local_54 + 1;
                pbVar5 = pbVar5 + 1;
                *pbVar5 = *local_54;
              } while (pbVar16 != pbVar10);
              local_54 = local_54 + 5;
              local_64 = local_64 + uVar9;
            }
            else if (uVar9 < 0x118) {
              *local_64 = 0;
              pbVar5 = local_64 + 1;
              *pbVar5 = bVar7 - 0x20;
              do {
                local_54 = pbVar16;
                pbVar16 = local_54 + 1;
                pbVar5 = pbVar5 + 1;
                *pbVar5 = *local_54;
              } while (pbVar16 != pbVar10);
              local_54 = local_54 + 5;
              local_64 = local_64 + uVar9 + 2;
            }
            else {
              local_64 = (byte *)_lzo1c_store_run(local_64,pbVar16);
              pbVar16 = pbVar10;
            }
          }
          goto LAB_00018086;
        }
        pbVar5 = pbVar10 + 3;
        bVar7 = 0x40;
LAB_0001830a:
        *local_64 = bVar7 | (byte)(uVar15 - 1) & 0x1f;
        local_64[1] = (byte)(uVar15 - 1 >> 5);
        local_64 = local_64 + 2;
LAB_00018270:
        if (pbVar2 <= pbVar5) {
LAB_00018404:
          pbVar16 = pbVar5;
LAB_00018018:
          if (pbVar16 != pbVar14) {
            local_64 = (byte *)_lzo1c_store_run(local_64,pbVar16,(int)pbVar14 - (int)pbVar16);
          }
          *param_4 = (int)local_64 - (int)param_3;
          return 0;
        }
        pbVar3 = pbVar16 + 1;
        pbVar10 = pbVar3;
        do {
          uVar12 = (uint)pbVar10[2] ^ (uVar12 ^ (uint)pbVar10[-1] << 10) << 5;
          *(byte **)(param_5 + (uVar12 * 0x4faf8000 >> 0x14) * 0x10) = pbVar10;
          pbVar10 = pbVar10 + 1;
        } while (pbVar10 < pbVar5);
        pbVar10 = pbVar5 + (-2 - (int)pbVar16);
        if (pbVar5 < pbVar16 + 2) {
          pbVar10 = (byte *)0x0;
        }
        pbVar11 = pbVar5 + (-1 - (int)pbVar16);
        if (pbVar5 < pbVar16 + 2) {
          pbVar11 = (byte *)0x1;
        }
        pbVar16 = pbVar3 + (int)pbVar11;
        uVar12 = (uint)pbVar16[2] ^ (uVar12 ^ (uint)pbVar3[(int)pbVar10] << 10) << 5;
        pbVar10 = pbVar5;
      }
      else {
        if (pbVar2 <= pbVar10 + 1) goto LAB_00018018;
        uVar12 = (uint)pbVar10[3] ^ (uVar12 ^ (uint)*pbVar10 << 10) << 5;
        pbVar10 = pbVar10 + 1;
      }
      goto LAB_00017f8a;
    }
    if (pbVar10 != pbVar16) goto LAB_00018060;
LAB_00018086:
    pbVar5 = pbVar10 + (int)pbVar11;
    pbVar10 = pbVar16;
    if (pbVar11 < (byte *)0x9) {
      if (uVar15 < 0x2001) {
        bVar7 = ((char)pbVar11 + -1) * ' ';
        goto LAB_0001830a;
      }
      local_34 = local_64 + 3;
      *local_64 = (char)pbVar11 - 3U | 0x20;
      local_64[1] = (byte)uVar15 & 0x3f;
      local_64[2] = (byte)(uVar15 >> 6);
      local_64 = local_34;
      goto LAB_00018270;
    }
LAB_0001808e:
    pbVar16 = pbVar5;
    if (pbVar5 < pbVar14) {
      pbVar3 = pbVar5 + ~uVar15;
      do {
        pbVar3 = pbVar3 + 1;
        pbVar11 = pbVar5 + 1;
        pbVar16 = pbVar5;
        if (*pbVar3 != *pbVar5) break;
        pbVar5 = pbVar11;
        pbVar16 = pbVar11;
      } while (pbVar14 != pbVar11);
    }
    uVar9 = (int)pbVar16 - (int)pbVar10;
    if (uVar9 < 0x23) {
      *local_64 = (char)uVar9 - 3U | 0x20;
    }
    else {
      *local_64 = 0x20;
      for (uVar9 = uVar9 - 0x22; local_64 = local_64 + 1, 0xff < uVar9; uVar9 = uVar9 - 0xff) {
        *local_64 = 0;
      }
      *local_64 = (byte)uVar9;
    }
    local_34 = local_64 + 3;
    local_64[1] = (byte)uVar15 & 0x3f;
    local_64[2] = (byte)(uVar15 >> 6);
    pbVar5 = pbVar16;
    local_64 = local_34;
    if (pbVar2 <= pbVar16) goto LAB_00018404;
    uVar15 = (uint)pbVar10[3] ^ (uVar12 ^ (uint)*pbVar10 << 10) << 5;
    uVar13 = local_60 + 1 & 3;
    uVar9 = uVar13 + 1 & 3;
    uVar12 = uVar9 + 1 & 3;
    *(byte **)(param_5 + ((uVar15 * 0x9f5f >> 3 & 0x3ffc) + local_60) * 4) = pbVar10 + 1;
    uVar15 = (uint)pbVar10[4] ^ (uVar15 ^ (uint)pbVar10[1] << 10) << 5;
    *(byte **)(param_5 + (uVar15 * 0x9f5f >> 3 & 0x3ffc | uVar13) * 4) = pbVar10 + 2;
    uVar13 = uVar12 + 1 & 3;
    uVar15 = (uint)pbVar10[5] ^ (uVar15 ^ (uint)pbVar10[2] << 10) << 5;
    *(byte **)(param_5 + (uVar15 * 0x9f5f >> 3 & 0x3ffc | uVar9) * 4) = pbVar10 + 3;
    uVar9 = uVar13 + 1 & 3;
    uVar15 = (uint)pbVar10[6] ^ (uVar15 ^ (uint)pbVar10[3] << 10) << 5;
    *(byte **)(param_5 + (uVar15 * 0x9f5f >> 3 & 0x3ffc | uVar12) * 4) = pbVar10 + 4;
    uVar12 = uVar9 + 1 & 3;
    uVar15 = (uint)pbVar10[7] ^ (uVar15 ^ (uint)pbVar10[4] << 10) << 5;
    *(byte **)(param_5 + (uVar15 * 0x9f5f >> 3 & 0x3ffc | uVar13) * 4) = pbVar10 + 5;
    uVar13 = uVar12 + 1 & 3;
    uVar15 = (uint)pbVar10[8] ^ (uVar15 ^ (uint)pbVar10[5] << 10) << 5;
    *(byte **)(param_5 + (uVar15 * 0x9f5f >> 3 & 0x3ffc | uVar9) * 4) = pbVar10 + 6;
    local_60 = uVar13 + 1 & 3;
    uVar15 = (uint)pbVar10[9] ^ (uVar15 ^ (uint)pbVar10[6] << 10) << 5;
    *(byte **)(param_5 + (uVar12 | uVar15 * 0x9f5f >> 3 & 0x3ffc) * 4) = pbVar10 + 7;
    *(byte **)(param_5 +
              (uVar13 | ((uint)pbVar10[10] ^ (uVar15 ^ (uint)pbVar10[7] << 10) << 5) * 0x9f5f >> 3 &
                        0x3ffc) * 4) = pbVar10 + 8;
    uVar12 = (uint)pbVar16[2] ^ ((uint)pbVar16[1] ^ (uint)*pbVar16 << 5) << 5;
    pbVar10 = pbVar16;
  } while( true );
}
