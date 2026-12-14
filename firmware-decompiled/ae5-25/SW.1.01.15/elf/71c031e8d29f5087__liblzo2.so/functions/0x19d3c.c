// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00019d5a、LAB_00019eac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00019d3c
// 地址：0x19d3c
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00019d3c(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  uint local_2c;

  pbVar12 = param_1 + param_2;
  pbVar2 = param_1;
  pbVar6 = param_3;
  pbVar7 = param_1 + 1;
LAB_00019d5a:
  do {
    uVar11 = (uint)pbVar7[3];
    uVar3 = (uint)*pbVar7 ^ ((uint)pbVar7[1] ^ ((uint)pbVar7[2] ^ uVar11 << 6) << 5) << 5;
    uVar8 = uVar3 * 0x42000 >> 0x12;
    pbVar10 = *(byte **)(param_5 + uVar8 * 4);
    puVar9 = (undefined4 *)(param_5 + uVar8 * 4);
    if (param_1 <= pbVar10) {
      uVar8 = (int)pbVar7 - (int)pbVar10;
      local_2c = uVar8 - 1;
      if (local_2c < 0x3fff) {
        if ((uVar8 < 0x801) || (pbVar10[3] == uVar11)) {
LAB_00019eac:
          if (((uint)*pbVar10 == (uint)*pbVar7) &&
             (((uint)pbVar10[1] == (uint)pbVar7[1] && ((uint)pbVar10[2] == (uint)pbVar7[2])))) {
            *puVar9 = pbVar7;
            uVar3 = (int)pbVar7 - (int)pbVar2;
            pbVar4 = pbVar2;
            if (uVar3 != 0) {
              if (param_3 < pbVar6 && uVar3 < 4) {
                pbVar6[-2] = pbVar6[-2] | (byte)uVar3;
                pbVar4 = pbVar6;
              }
              else if (uVar3 < 0x20) {
                pbVar4 = pbVar6 + 1;
                *pbVar6 = (byte)uVar3;
              }
              else {
                *pbVar6 = 0;
                for (uVar11 = uVar3 - 0x1f; pbVar6 = pbVar6 + 1, 0xff < uVar11;
                    uVar11 = uVar11 - 0xff) {
                  *pbVar6 = 0;
                }
                pbVar4 = pbVar6 + 1;
                *pbVar6 = (byte)uVar11;
              }
              pbVar6 = pbVar4 + -1;
              do {
                pbVar5 = pbVar2 + 1;
                pbVar6 = pbVar6 + 1;
                *pbVar6 = *pbVar2;
                pbVar2 = pbVar5;
              } while (pbVar7 != pbVar5);
              pbVar6 = pbVar4 + uVar3;
              pbVar4 = pbVar7;
            }
            if (pbVar10[3] == pbVar7[3]) {
              if (pbVar10[4] != pbVar7[4]) {
                pbVar5 = pbVar7 + 5;
                goto LAB_00019ed6;
              }
              if (pbVar10[5] != pbVar7[5]) {
                pbVar5 = pbVar7 + 6;
                goto LAB_00019ed6;
              }
              if (pbVar10[6] != pbVar7[6]) {
                pbVar5 = pbVar7 + 7;
                goto LAB_00019ed6;
              }
              if (pbVar10[7] != pbVar7[7]) {
                pbVar5 = pbVar7 + 8;
                goto LAB_00019ed6;
              }
              pbVar5 = pbVar7 + 9;
              if (pbVar10[8] != pbVar7[8]) goto LAB_00019ed6;
              pbVar10 = pbVar10 + 8;
              do {
                pbVar2 = pbVar5;
                if (pbVar12 <= pbVar2) break;
                pbVar10 = pbVar10 + 1;
                pbVar5 = pbVar2 + 1;
              } while (*pbVar10 == *pbVar2);
              uVar3 = (int)pbVar2 - (int)pbVar4;
              if (uVar3 < 0x22) {
                *pbVar6 = (char)uVar3 - 2U | 0xe0;
              }
              else {
                *pbVar6 = 0xe0;
                for (uVar3 = uVar3 - 0x21; pbVar6 = pbVar6 + 1, 0xff < uVar3; uVar3 = uVar3 - 0xff)
                {
                  *pbVar6 = 0;
                }
                *pbVar6 = (byte)uVar3;
              }
              pbVar7 = pbVar6 + 3;
              pbVar6[1] = (byte)(uVar8 << 2);
              pbVar6[2] = (byte)(uVar8 >> 6);
            }
            else {
              pbVar5 = pbVar7 + 4;
LAB_00019ed6:
              pbVar2 = pbVar5 + -1;
              cVar1 = (char)((int)pbVar2 - (int)pbVar4);
              if (uVar8 < 0x801) {
                pbVar7 = pbVar6 + 2;
                *pbVar6 = (byte)((local_2c & 7) << 2) | (cVar1 + -2) * ' ';
                pbVar6[1] = (byte)(local_2c >> 3);
              }
              else if ((int)pbVar2 - (int)pbVar4 == 3 && (uVar3 != 0 && uVar8 < 0x1001)) {
                pbVar7 = pbVar6 + 2;
                *pbVar6 = (byte)((local_2c & 7) << 2);
                pbVar6[1] = (byte)(local_2c >> 3);
              }
              else {
                pbVar6[1] = (byte)(uVar8 << 2);
                *pbVar6 = cVar1 - 2U | 0xe0;
                pbVar7 = pbVar6 + 3;
                pbVar6[2] = (byte)(uVar8 >> 6);
              }
            }
            if (param_1 + param_2 + -9 <= pbVar2) goto LAB_00019db2;
            pbVar6 = pbVar7;
            pbVar7 = pbVar2;
            goto LAB_00019d5a;
          }
        }
        else {
          uVar3 = uVar3 * 0x21 >> 5 & 0x7ff ^ 0x201f;
          pbVar10 = *(byte **)(param_5 + uVar3 * 4);
          puVar9 = (undefined4 *)(param_5 + uVar3 * 4);
          if (param_1 <= pbVar10) {
            uVar8 = (int)pbVar7 - (int)pbVar10;
            local_2c = uVar8 - 1;
            if ((local_2c < 0x3fff) && ((uVar8 < 0x801 || (pbVar10[3] == uVar11))))
            goto LAB_00019eac;
          }
        }
      }
    }
    *puVar9 = pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (pbVar7 < param_1 + param_2 + -9);
  pbVar7 = pbVar6;
LAB_00019db2:
  if (pbVar2 == pbVar12) goto LAB_00019df0;
  uVar8 = (int)pbVar12 - (int)pbVar2;
  uVar3 = uVar8;
  if (param_3 < pbVar7 && uVar8 < 4) {
    pbVar7[-2] = pbVar7[-2] | (byte)uVar8;
    pbVar6 = pbVar7;
  }
  else {
    if (uVar8 < 0x20) {
      pbVar6 = pbVar7 + 1;
      *pbVar7 = (byte)uVar8;
      pbVar7 = pbVar6;
      if (7 < uVar8) goto LAB_00019e14;
      if (uVar8 < 4) goto LAB_00019ddc;
LAB_00019e4c:
      pbVar12 = pbVar2 + 4;
      uVar3 = uVar3 - 4;
      *(undefined4 *)pbVar6 = *(undefined4 *)pbVar2;
      pbVar6 = pbVar6 + 4;
    }
    else {
      *pbVar7 = 0;
      for (uVar3 = uVar8 - 0x1f; pbVar6 = pbVar7 + 1, 0xff < uVar3; uVar3 = uVar3 - 0xff) {
        *pbVar6 = 0;
        pbVar7 = pbVar6;
      }
      pbVar7 = pbVar7 + 2;
      *pbVar6 = (byte)uVar3;
LAB_00019e14:
      uVar3 = uVar8 - 8 >> 3;
      iVar13 = (uVar3 + 1) * 8;
      pbVar6 = pbVar7 + iVar13;
      pbVar12 = pbVar7;
      pbVar10 = pbVar2;
      do {
        pbVar4 = pbVar12 + 8;
        *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
        *(undefined4 *)(pbVar12 + 4) = *(undefined4 *)(pbVar10 + 4);
        pbVar12 = pbVar4;
        pbVar10 = pbVar10 + 8;
      } while (pbVar4 != pbVar6);
      uVar3 = (uVar8 - 8) + uVar3 * -8;
      pbVar2 = pbVar2 + iVar13;
      pbVar12 = pbVar2;
      if (3 < uVar3) goto LAB_00019e4c;
    }
    pbVar2 = pbVar12;
    if (uVar3 == 0) {
      pbVar7 = pbVar7 + uVar8;
      goto LAB_00019df0;
    }
  }
LAB_00019ddc:
  pbVar6 = pbVar6 + -1;
  pbVar12 = pbVar2;
  do {
    pbVar10 = pbVar12 + 1;
    pbVar6 = pbVar6 + 1;
    *pbVar6 = *pbVar12;
    pbVar12 = pbVar10;
  } while (pbVar10 != pbVar2 + uVar3);
  pbVar7 = pbVar7 + uVar8;
LAB_00019df0:
  *param_4 = (int)pbVar7 - (int)param_3;
  return 0;
}
