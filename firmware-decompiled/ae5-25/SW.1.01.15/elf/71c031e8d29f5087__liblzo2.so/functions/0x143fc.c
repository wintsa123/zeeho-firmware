// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、_lzo1b_store_run，操作全局量 LAB_0001446c、LAB_0001466c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000143fc
// 地址：0x143fc
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000143fc(byte *param_1,int param_2,byte *param_3,int *param_4,void *param_5)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte bVar9;
  byte *pbVar10;
  uint uVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  uint local_58;
  byte *local_50;

  pbVar14 = param_1 + param_2 + -9;
  pbVar10 = param_1 + param_2;
  memset(param_5,0,0x10000);
  uVar11 = (uint)param_1[2] ^ ((uint)param_1[1] ^ (uint)*param_1 << 5) << 5;
  *(byte **)((int)param_5 + (uVar11 * 0x9f5f >> 3 & 0x3ffc) * 4) = param_1;
  local_58 = (uint)param_1[3] ^ (uVar11 ^ (uint)*param_1 << 10) << 5;
  uVar11 = 1;
  pbVar8 = param_1 + 1;
  pbVar3 = param_3;
  local_50 = pbVar14;
LAB_0001446c:
  do {
    pbVar5 = pbVar8 + 9;
    iVar6 = 4;
    puVar1 = (undefined4 *)((int)param_5 + (local_58 * 0x4faf8000 >> 0x14) * 0x10);
    pbVar2 = (byte *)0x0;
    uVar16 = 0;
    do {
      puVar12 = puVar1;
      pbVar4 = (byte *)*puVar12;
      pbVar13 = pbVar2;
      if (pbVar4 != (byte *)0x0) {
        uVar15 = (int)pbVar8 - (int)pbVar4;
        if ((uVar15 < 0x10000) && (pbVar4[(int)pbVar2] == pbVar8[(int)pbVar2])) {
          if ((*pbVar4 == *pbVar8) && ((pbVar4[1] == pbVar8[1] && (pbVar4[2] == pbVar8[2])))) {
            if (pbVar4[3] == pbVar8[3]) {
              if (pbVar4[4] == pbVar8[4]) {
                if (pbVar4[5] == pbVar8[5]) {
                  if (pbVar4[6] == pbVar8[6]) {
                    if (pbVar4[7] == pbVar8[7]) {
                      pbVar13 = pbVar5;
                      if (pbVar4[8] == pbVar8[8]) {
                        uVar16 = uVar11 + 1 & 3;
                        puVar12[iVar6 + uVar11 + -4] = pbVar8;
                        if (pbVar8 == param_1) goto LAB_0001466c;
                        pbVar13 = (byte *)0x9;
                        goto LAB_00014534;
                      }
                    }
                    else {
                      pbVar13 = pbVar8 + 8;
                    }
                  }
                  else {
                    pbVar13 = pbVar8 + 7;
                  }
                }
                else {
                  pbVar13 = pbVar8 + 6;
                }
              }
              else {
                pbVar13 = pbVar8 + 5;
              }
            }
            else {
              pbVar13 = pbVar8 + 4;
            }
            pbVar13 = pbVar13 + (-1 - (int)pbVar8);
            if (pbVar2 < pbVar13) {
              uVar16 = uVar15;
              goto LAB_000144ca;
            }
          }
          pbVar13 = pbVar2;
        }
      }
LAB_000144ca:
      uVar15 = uVar16;
      iVar6 = iVar6 + -1;
      puVar1 = puVar12 + 1;
      pbVar2 = pbVar13;
      uVar16 = uVar15;
    } while (iVar6 != 0);
    uVar16 = uVar11 + 1 & 3;
    puVar12[uVar11 - 3] = pbVar8;
    if ((byte *)0x3 < pbVar13) {
      if (pbVar8 == param_1) {
LAB_00014558:
        pbVar5 = pbVar8 + (int)pbVar13;
        if (pbVar13 < (byte *)0x9) goto LAB_00014560;
LAB_0001466c:
        if (pbVar5 < pbVar10) {
          pbVar8 = pbVar5 + ~uVar15;
          do {
            pbVar8 = pbVar8 + 1;
            pbVar2 = pbVar5 + 1;
            if (*pbVar8 != *pbVar5) break;
            pbVar5 = pbVar2;
          } while (pbVar10 != pbVar2);
        }
        uVar11 = (int)pbVar5 - (int)param_1;
        if (uVar11 < 0x23) {
          *pbVar3 = (char)uVar11 - 3U | 0x20;
        }
        else {
          *pbVar3 = 0x20;
          for (uVar11 = uVar11 - 0x22; pbVar3 = pbVar3 + 1, 0xff < uVar11; uVar11 = uVar11 - 0xff) {
            *pbVar3 = 0;
          }
          *pbVar3 = (byte)uVar11;
        }
        pbVar2 = pbVar3 + 3;
        pbVar3[1] = (byte)uVar15;
        pbVar3[2] = (byte)(uVar15 >> 8);
        pbVar3 = param_1;
        param_1 = pbVar5;
      }
      else {
LAB_00014534:
        if (local_50 == pbVar8) {
          local_50 = local_50 + 4;
          pbVar3[-2] = pbVar3[-2] & 0x1f;
          *pbVar3 = *param_1;
          param_1 = param_1 + 1;
          pbVar3 = pbVar3 + 1;
          goto LAB_00014558;
        }
        uVar11 = (int)pbVar8 - (int)param_1;
        if (uVar11 < 0x20) {
          *pbVar3 = (byte)uVar11;
          pbVar5 = pbVar3;
          do {
            local_50 = param_1;
            param_1 = local_50 + 1;
            pbVar5 = pbVar5 + 1;
            *pbVar5 = *local_50;
          } while (param_1 != pbVar8);
          local_50 = local_50 + 5;
          pbVar3 = pbVar3 + uVar11 + 1;
          goto LAB_00014558;
        }
        if (0x117 < uVar11) {
          pbVar3 = (byte *)_lzo1b_store_run(pbVar3,param_1);
          param_1 = pbVar8;
          goto LAB_00014558;
        }
        *pbVar3 = 0;
        pbVar5 = pbVar3 + 1;
        *pbVar5 = (byte)uVar11 - 0x20;
        do {
          local_50 = param_1;
          param_1 = local_50 + 1;
          pbVar5 = pbVar5 + 1;
          *pbVar5 = *local_50;
        } while (param_1 != pbVar8);
        local_50 = local_50 + 5;
        pbVar3 = pbVar3 + uVar11 + 2;
        pbVar5 = pbVar8 + (int)pbVar13;
        if ((byte *)0x8 < pbVar13) goto LAB_0001466c;
LAB_00014560:
        if (uVar15 < 0x2001) {
          bVar9 = ((char)pbVar13 + -1) * ' ';
          goto LAB_000146e0;
        }
        pbVar3[1] = (byte)uVar15;
        *pbVar3 = (char)pbVar13 - 3U | 0x20;
        pbVar2 = pbVar3 + 3;
        pbVar3[2] = (byte)(uVar15 >> 8);
        pbVar3 = param_1;
        param_1 = pbVar5;
      }
LAB_00014580:
      if (pbVar14 <= param_1) {
LAB_000144fa:
        if (param_1 != pbVar10) {
          pbVar2 = (byte *)_lzo1b_store_run(pbVar2,param_1,(int)pbVar10 - (int)param_1);
        }
        *param_4 = (int)pbVar2 - (int)param_3;
        return 0;
      }
      uVar15 = uVar16 + 1 & 3;
      uVar7 = (uint)pbVar3[3] ^ (local_58 ^ (uint)*pbVar3 << 10) << 5;
      uVar11 = uVar15 + 1 & 3;
      *(byte **)((int)param_5 + ((uVar7 * 0x9f5f >> 3 & 0x3ffc) + uVar16) * 4) = pbVar3 + 1;
      *(byte **)((int)param_5 +
                (((uint)pbVar3[4] ^ (uVar7 ^ (uint)pbVar3[1] << 10) << 5) * 0x9f5f >> 3 & 0x3ffc |
                uVar15) * 4) = pbVar3 + 2;
      local_58 = (uint)param_1[2] ^ ((uint)param_1[1] ^ (uint)*param_1 << 5) << 5;
      pbVar8 = param_1;
      pbVar3 = pbVar2;
      goto LAB_0001446c;
    }
    bVar17 = uVar15 == 0x2000;
    if (uVar15 < 0x2001) {
      bVar17 = pbVar13 == (byte *)0x3;
    }
    if (bVar17) {
      if (pbVar8 != param_1) {
        pbVar13 = (byte *)0x3;
        goto LAB_00014534;
      }
      pbVar5 = pbVar8 + 3;
      bVar9 = 0x40;
LAB_000146e0:
      pbVar2 = pbVar3 + 2;
      *pbVar3 = bVar9 | (byte)(uVar15 - 1) & 0x1f;
      pbVar3[1] = (byte)(uVar15 - 1 >> 5);
      pbVar3 = param_1;
      param_1 = pbVar5;
      goto LAB_00014580;
    }
    pbVar2 = pbVar3;
    if (pbVar14 <= pbVar8 + 1) goto LAB_000144fa;
    local_58 = (uint)pbVar8[3] ^ (local_58 ^ (uint)*pbVar8 << 10) << 5;
    uVar11 = uVar16;
    pbVar8 = pbVar8 + 1;
  } while( true );
}
