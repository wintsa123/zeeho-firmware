// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _lzo1c_store_run，操作全局量 LAB_00017b14、LAB_00017cee，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017aac
// 地址：0x17aac
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00017aac(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte bVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  bool bVar17;
  uint local_60;
  byte *local_54;
  byte *local_34;

  uVar11 = (uint)param_1[2] ^ ((uint)param_1[1] ^ (uint)*param_1 << 5) << 5;
  pbVar2 = param_1 + param_2 + -9;
  pbVar13 = param_1 + param_2;
  local_34 = param_3 + 1;
  *(byte **)(param_5 + (uVar11 * 0x9f5f >> 3 & 0x3ffc) * 4) = param_1;
  local_60 = (uint)param_1[3] ^ (uVar11 ^ (uint)*param_1 << 10) << 5;
  pbVar15 = param_1;
  uVar11 = 1;
  pbVar7 = param_1 + 1;
  pbVar4 = param_3;
  local_54 = pbVar2;
LAB_00017b14:
  do {
    pbVar5 = pbVar7 + 9;
    iVar6 = 4;
    puVar1 = (undefined4 *)(param_5 + (local_60 * 0x4faf8000 >> 0x14) * 0x10);
    pbVar3 = (byte *)0x0;
    uVar16 = 0;
    do {
      puVar9 = puVar1;
      pbVar10 = (byte *)*puVar9;
      pbVar12 = pbVar3;
      if (param_1 <= pbVar10) {
        uVar14 = (int)pbVar7 - (int)pbVar10;
        if ((uVar14 - 1 < 0x3fff) && (pbVar10[(int)pbVar3] == pbVar7[(int)pbVar3])) {
          if ((*pbVar10 == *pbVar7) && ((pbVar10[1] == pbVar7[1] && (pbVar10[2] == pbVar7[2])))) {
            if (pbVar10[3] == pbVar7[3]) {
              if (pbVar10[4] == pbVar7[4]) {
                if (pbVar10[5] == pbVar7[5]) {
                  if (pbVar10[6] == pbVar7[6]) {
                    if (pbVar10[7] == pbVar7[7]) {
                      pbVar12 = pbVar5;
                      if (pbVar10[8] == pbVar7[8]) {
                        uVar16 = uVar11 + 1 & 3;
                        puVar9[iVar6 + uVar11 + -4] = pbVar7;
                        if (pbVar7 == pbVar15) goto LAB_00017cee;
                        pbVar12 = (byte *)0x9;
                        goto LAB_00017bea;
                      }
                    }
                    else {
                      pbVar12 = pbVar7 + 8;
                    }
                  }
                  else {
                    pbVar12 = pbVar7 + 7;
                  }
                }
                else {
                  pbVar12 = pbVar7 + 6;
                }
              }
              else {
                pbVar12 = pbVar7 + 5;
              }
            }
            else {
              pbVar12 = pbVar7 + 4;
            }
            pbVar12 = pbVar12 + (-1 - (int)pbVar7);
            if (pbVar3 < pbVar12) {
              uVar16 = uVar14;
              goto LAB_00017b70;
            }
          }
          pbVar12 = pbVar3;
        }
      }
LAB_00017b70:
      uVar14 = uVar16;
      iVar6 = iVar6 + -1;
      puVar1 = puVar9 + 1;
      pbVar3 = pbVar12;
      uVar16 = uVar14;
    } while (iVar6 != 0);
    uVar16 = uVar11 + 1 & 3;
    puVar9[uVar11 - 3] = pbVar7;
    if ((byte *)0x3 < pbVar12) {
      if (pbVar7 == pbVar15) {
LAB_00017c0e:
        pbVar5 = pbVar7 + (int)pbVar12;
        if (pbVar12 < (byte *)0x9) {
LAB_00017c14:
          if (uVar14 < 0x2001) {
            bVar8 = ((char)pbVar12 + -1) * ' ';
            goto LAB_00017dc4;
          }
          pbVar3 = pbVar4 + 3;
          *pbVar4 = (char)pbVar12 - 3U | 0x20;
          pbVar4[1] = (byte)uVar14 & 0x3f;
          pbVar4[2] = (byte)(uVar14 >> 6);
          local_34 = pbVar3;
          goto LAB_00017c3e;
        }
      }
      else {
LAB_00017bea:
        if (local_54 == pbVar7) {
          local_54 = local_54 + 4;
          pbVar4[-2] = pbVar4[-2] & 0x1f;
          *pbVar4 = *pbVar15;
          pbVar15 = pbVar15 + 1;
          pbVar4 = pbVar4 + 1;
          goto LAB_00017c0e;
        }
        uVar11 = (int)pbVar7 - (int)pbVar15;
        bVar8 = (byte)uVar11;
        if (uVar11 < 0x20) {
          bVar17 = uVar11 == 3;
          if (uVar11 < 4) {
            bVar17 = pbVar4 == local_34;
          }
          if (bVar17) {
            local_34[-2] = local_34[-2] | bVar8 * '@';
            pbVar5 = pbVar4;
          }
          else {
            *pbVar4 = bVar8;
            pbVar5 = pbVar4 + 1;
          }
          pbVar4 = pbVar5 + -1;
          do {
            local_54 = pbVar15;
            pbVar15 = local_54 + 1;
            pbVar4 = pbVar4 + 1;
            *pbVar4 = *local_54;
          } while (pbVar15 != pbVar7);
        }
        else {
          if (0x117 < uVar11) {
            pbVar4 = (byte *)_lzo1c_store_run(pbVar4,pbVar15);
            pbVar15 = pbVar7;
            goto LAB_00017c0e;
          }
          pbVar5 = pbVar4 + 2;
          *pbVar4 = 0;
          pbVar4 = pbVar4 + 1;
          *pbVar4 = bVar8 - 0x20;
          do {
            local_54 = pbVar15;
            pbVar15 = local_54 + 1;
            pbVar4 = pbVar4 + 1;
            *pbVar4 = *local_54;
          } while (pbVar15 != pbVar7);
        }
        local_54 = local_54 + 5;
        pbVar4 = pbVar5 + uVar11;
        pbVar5 = pbVar7 + (int)pbVar12;
        if (pbVar12 < (byte *)0x9) goto LAB_00017c14;
      }
LAB_00017cee:
      if (pbVar5 < pbVar13) {
        pbVar7 = pbVar5 + ~uVar14;
        do {
          pbVar7 = pbVar7 + 1;
          pbVar3 = pbVar5 + 1;
          if (*pbVar7 != *pbVar5) break;
          pbVar5 = pbVar3;
        } while (pbVar13 != pbVar3);
      }
      uVar11 = (int)pbVar5 - (int)pbVar15;
      if (uVar11 < 0x23) {
        *pbVar4 = (char)uVar11 - 3U | 0x20;
      }
      else {
        *pbVar4 = 0x20;
        for (uVar11 = uVar11 - 0x22; pbVar4 = pbVar4 + 1, 0xff < uVar11; uVar11 = uVar11 - 0xff) {
          *pbVar4 = 0;
        }
        *pbVar4 = (byte)uVar11;
      }
      pbVar3 = pbVar4 + 3;
      pbVar4[1] = (byte)uVar14 & 0x3f;
      pbVar4[2] = (byte)(uVar14 >> 6);
      if (pbVar2 <= pbVar5) {
LAB_00017e90:
        pbVar15 = pbVar5;
LAB_00017ba2:
        if (pbVar15 != pbVar13) {
          pbVar3 = (byte *)_lzo1c_store_run(pbVar3,pbVar15,(int)pbVar13 - (int)pbVar15);
        }
        *param_4 = (int)pbVar3 - (int)param_3;
        return 0;
      }
      uVar14 = (uint)pbVar15[3] ^ (local_60 ^ (uint)*pbVar15 << 10) << 5;
      *(byte **)(param_5 + ((uVar14 * 0x9f5f >> 3 & 0x3ffc) + uVar16) * 4) = pbVar15 + 1;
      bVar8 = pbVar15[4];
      uVar14 = uVar14 ^ (uint)pbVar15[1] << 10;
      pbVar4 = pbVar15;
      local_34 = pbVar3;
LAB_00017c96:
      pbVar15 = pbVar5;
      uVar16 = uVar16 + 1 & 3;
      uVar11 = uVar16 + 1 & 3;
      *(byte **)(param_5 + (((uint)bVar8 ^ uVar14 << 5) * 0x9f5f >> 3 & 0x3ffc | uVar16) * 4) =
           pbVar4 + 2;
      local_60 = (uint)pbVar15[2] ^ ((uint)pbVar15[1] ^ (uint)*pbVar15 << 5) << 5;
      pbVar7 = pbVar15;
      pbVar4 = pbVar3;
      goto LAB_00017b14;
    }
    bVar17 = uVar14 == 0x2000;
    if (uVar14 < 0x2001) {
      bVar17 = pbVar12 == (byte *)0x3;
    }
    if (bVar17) {
      if (pbVar7 != pbVar15) {
        pbVar12 = (byte *)0x3;
        goto LAB_00017bea;
      }
      pbVar5 = pbVar7 + 3;
      bVar8 = 0x40;
LAB_00017dc4:
      pbVar3 = pbVar4 + 2;
      *pbVar4 = bVar8 | (byte)(uVar14 - 1) & 0x1f;
      pbVar4[1] = (byte)(uVar14 - 1 >> 5);
LAB_00017c3e:
      if (pbVar2 <= pbVar5) goto LAB_00017e90;
      uVar14 = (uint)pbVar15[3] ^ (local_60 ^ (uint)*pbVar15 << 10) << 5;
      *(byte **)(param_5 + ((uVar14 * 0x9f5f >> 3 & 0x3ffc) + uVar16) * 4) = pbVar15 + 1;
      bVar8 = pbVar15[4];
      uVar14 = uVar14 ^ (uint)pbVar15[1] << 10;
      pbVar4 = pbVar15;
      goto LAB_00017c96;
    }
    pbVar3 = pbVar4;
    if (pbVar2 <= pbVar7 + 1) goto LAB_00017ba2;
    local_60 = (uint)pbVar7[3] ^ (local_60 ^ (uint)*pbVar7 << 10) << 5;
    uVar11 = uVar16;
    pbVar7 = pbVar7 + 1;
  } while( true );
}
