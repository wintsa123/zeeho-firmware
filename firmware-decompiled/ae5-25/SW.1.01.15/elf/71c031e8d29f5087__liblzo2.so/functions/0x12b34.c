// 功能：实现 lzo1a_99_compress：转换、编码或序列化数据；调用 _lzo1b_store_run、memset，操作全局量 LAB_00012c1a、LAB_00012bfc，根据条件分支处理，包含循环遍历。
// 名称：lzo1a_99_compress
// 地址：0x12b34
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1a_99_compress(byte *param_1,uint param_2,byte *param_3,uint *param_4,void *param_5)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  uint local_58;
  byte *local_48;

  if (param_2 == 0) {
    *param_4 = 0;
    return 0;
  }
  if (param_2 < 0xb) {
    iVar2 = _lzo1b_store_run(param_3,param_1,param_2);
    *param_4 = iVar2 - (int)param_3;
    uVar3 = 0xffffffff;
    if (param_2 < (uint)(iVar2 - (int)param_3)) {
      uVar3 = 0;
    }
    return uVar3;
  }
  pbVar13 = param_1 + (param_2 - 9);
  memset(param_5,0,0x40000);
  uVar9 = (uint)param_1[2] ^ ((uint)param_1[1] ^ (uint)*param_1 << 5) << 5;
  pbVar12 = param_1 + param_2;
  uVar14 = 1;
  *(byte **)((uVar9 * 0x9f5f & 0x3ffe0) + (int)param_5) = param_1;
  uVar9 = (uint)param_1[3] ^ (uVar9 ^ (uint)*param_1 << 10) << 5;
  pbVar11 = param_1 + 1;
  pbVar8 = param_3;
  local_48 = pbVar13;
  do {
    uVar10 = uVar9 * 0x27d7c000 >> 0x13;
    local_58 = 0;
    puVar4 = (undefined4 *)((int)param_5 + uVar10 * 0x20 + -4);
    puVar6 = (undefined4 *)((int)param_5 + uVar10 * 0x20 + 0x1c);
    pbVar15 = (byte *)0x0;
    do {
      while( true ) {
        puVar4 = puVar4 + 1;
        pbVar7 = (byte *)*puVar4;
        pbVar5 = pbVar15;
        if ((pbVar7 != (byte *)0x0) && (uVar16 = (int)pbVar11 - (int)pbVar7, uVar16 < 0x2001))
        break;
        *puVar4 = pbVar11;
        if (puVar6 == puVar4) goto LAB_00012c1a;
      }
      if (pbVar7[(int)pbVar15] == pbVar11[(int)pbVar15]) {
        if (((*pbVar7 == *pbVar11) && (pbVar7[1] == pbVar11[1])) && (pbVar7[2] == pbVar11[2])) {
          if (pbVar7[3] == pbVar11[3]) {
            if (pbVar7[4] == pbVar11[4]) {
              if (pbVar7[5] == pbVar11[5]) {
                if (pbVar7[6] == pbVar11[6]) {
                  if (pbVar7[7] == pbVar11[7]) {
                    if (pbVar7[8] == pbVar11[8]) {
                      if ((pbVar15 < (byte *)0x9) || (uVar16 < local_58)) {
                        pbVar5 = (byte *)0x9;
                        local_58 = uVar16;
                        goto LAB_00012bfc;
                      }
                      goto LAB_00012ce6;
                    }
                    pbVar5 = pbVar11 + 9;
                  }
                  else {
                    pbVar5 = pbVar11 + 8;
                  }
                }
                else {
                  pbVar5 = pbVar11 + 7;
                }
              }
              else {
                pbVar5 = pbVar11 + 6;
              }
            }
            else {
              pbVar5 = pbVar11 + 5;
            }
          }
          else {
            pbVar5 = pbVar11 + 4;
          }
          pbVar5 = pbVar5 + (-1 - (int)pbVar11);
          if (pbVar15 < pbVar5) {
            local_58 = uVar16;
          }
          else {
            if (uVar16 < local_58 && pbVar15 == pbVar5) {
              local_58 = uVar16;
            }
            pbVar5 = pbVar15;
          }
        }
        else {
LAB_00012ce6:
        }
      }
LAB_00012bfc:
      pbVar15 = pbVar5;
    } while (puVar6 != puVar4);
LAB_00012c1a:
    *(byte **)((int)param_5 + uVar14 * 4 + uVar10 * 0x20) = pbVar11;
    if (pbVar5 < (byte *)0x3) {
      pbVar15 = pbVar11 + 1;
      if (pbVar13 <= pbVar15) goto LAB_00012d42;
      uVar9 = (uint)pbVar11[3] ^ (uVar9 ^ (uint)*pbVar11 << 10) << 5;
    }
    else {
      pbVar7 = pbVar11;
      if (param_1 == pbVar11) {
        pbVar1 = pbVar8;
      }
      else if (local_48 == pbVar11) {
        local_48 = local_48 + 4;
        pbVar8[-2] = pbVar8[-2] & 0x1f;
        pbVar7 = param_1 + 1;
        pbVar1 = pbVar8 + 1;
        *pbVar8 = *param_1;
      }
      else {
        uVar10 = (int)pbVar11 - (int)param_1;
        if (uVar10 < 0x20) {
          *pbVar8 = (byte)uVar10;
          pbVar15 = pbVar8;
          do {
            pbVar1 = param_1 + 1;
            pbVar15 = pbVar15 + 1;
            *pbVar15 = *param_1;
            param_1 = pbVar1;
          } while (pbVar1 != pbVar11);
          local_48 = pbVar11 + 4;
          pbVar1 = pbVar8 + uVar10 + 1;
        }
        else if (uVar10 < 0x118) {
          *pbVar8 = 0;
          pbVar15 = pbVar8 + 1;
          *pbVar15 = (byte)uVar10 - 0x20;
          do {
            pbVar1 = param_1 + 1;
            pbVar15 = pbVar15 + 1;
            *pbVar15 = *param_1;
            param_1 = pbVar1;
          } while (pbVar1 != pbVar11);
          local_48 = pbVar11 + 4;
          pbVar1 = pbVar8 + uVar10 + 2;
        }
        else {
          pbVar1 = (byte *)_lzo1b_store_run(pbVar8,param_1);
        }
      }
      pbVar15 = pbVar11 + (int)pbVar5;
      if (pbVar5 < (byte *)0x9) {
        pbVar8 = pbVar1 + 2;
        *pbVar1 = (byte)(local_58 - 1) & 0x1f | ((char)pbVar5 + -2) * ' ';
        pbVar1[1] = (byte)(local_58 - 1 >> 5);
        if (pbVar13 <= pbVar15) {
          param_1 = pbVar15;
LAB_00012d42:
          if (pbVar12 != param_1) {
            pbVar8 = (byte *)_lzo1b_store_run(pbVar8,param_1,(int)pbVar12 - (int)param_1);
          }
          *param_4 = (int)pbVar8 - (int)param_3;
          return 0;
        }
        pbVar5 = pbVar7 + 1;
        pbVar11 = pbVar5;
        do {
          uVar9 = (uint)pbVar11[2] ^ (uVar9 ^ (uint)pbVar11[-1] << 10) << 5;
          *(byte **)((int)param_5 + (uVar9 * 0x27d7c000 >> 0x13) * 0x20) = pbVar11;
          pbVar11 = pbVar11 + 1;
        } while (pbVar11 < pbVar15);
        pbVar11 = pbVar15 + (-2 - (int)pbVar7);
        if (pbVar15 < pbVar7 + 2) {
          pbVar11 = (byte *)0x0;
        }
        param_1 = pbVar15 + (-1 - (int)pbVar7);
        if (pbVar15 < pbVar7 + 2) {
          param_1 = (byte *)0x1;
        }
        param_1 = pbVar5 + (int)param_1;
        uVar9 = (uint)param_1[2] ^ (uVar9 ^ (uint)pbVar5[(int)pbVar11] << 10) << 5;
      }
      else {
        if ((uint)((int)pbVar12 - (int)pbVar15) < 0x100) {
          pbVar11 = pbVar12;
        }
        else {
          pbVar11 = pbVar15 + 0xff;
        }
        if (pbVar15 < pbVar11) {
          pbVar8 = pbVar15 + ~local_58;
          do {
            pbVar8 = pbVar8 + 1;
            pbVar5 = pbVar15 + 1;
            if (*pbVar8 != *pbVar15) break;
            pbVar15 = pbVar5;
          } while (pbVar11 != pbVar5);
        }
        pbVar8 = pbVar1 + 3;
        pbVar1[2] = ((char)pbVar15 - (char)pbVar7) - 9;
        *pbVar1 = (byte)(local_58 - 1) | 0xe0;
        pbVar1[1] = (byte)(local_58 - 1 >> 5);
        if (pbVar13 <= pbVar15) {
          param_1 = pbVar15;
          goto LAB_00012d42;
        }
        pbVar5 = pbVar7 + 1;
        pbVar11 = pbVar5;
        do {
          uVar9 = (uint)pbVar11[2] ^ (uVar9 ^ (uint)pbVar11[-1] << 10) << 5;
          *(byte **)((int)param_5 + (uVar9 * 0x27d7c000 >> 0x13) * 0x20) = pbVar11;
          pbVar11 = pbVar11 + 1;
        } while (pbVar11 < pbVar15);
        pbVar11 = pbVar15 + (-2 - (int)pbVar7);
        param_1 = pbVar15 + ~(uint)pbVar7;
        if (pbVar15 < pbVar7 + 2) {
          pbVar11 = (byte *)0x0;
          param_1 = (byte *)0x1;
        }
        param_1 = param_1 + (int)pbVar5;
        uVar9 = (uint)param_1[2] ^ (uVar9 ^ (uint)pbVar5[(int)pbVar11] << 10) << 5;
      }
    }
    uVar14 = uVar14 + 1 & 7;
    pbVar11 = pbVar15;
  } while( true );
}
