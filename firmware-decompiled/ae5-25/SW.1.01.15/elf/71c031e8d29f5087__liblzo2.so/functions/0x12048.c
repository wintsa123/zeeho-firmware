// 功能：实现 lzo1_compress：转换、编码或序列化数据；调用 FUN_00011e9c、memset，操作全局量 LAB_00012152、LAB_000121a4，根据条件分支处理，包含循环遍历。
// 名称：lzo1_compress
// 地址：0x12048
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1_compress(byte *param_1,uint param_2,byte *param_3,int *param_4,void *param_5)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  uint uVar14;

  if (param_2 == 0) {
    *param_4 = 0;
    return 0;
  }
  if (param_2 < 0xe) {
    iVar3 = FUN_00011e9c(param_3,param_1,param_2);
    *param_4 = iVar3 - (int)param_3;
    return 0;
  }
  memset(param_5,0,0x8000);
  pbVar9 = param_1 + 1;
  *(byte **)((int)param_5 +
            (((uint)param_1[2] ^ ((uint)param_1[1] ^ (uint)*param_1 << 5) << 5) * 0x27d7c000 >> 0x13
            ) * 4) = param_1;
  pbVar11 = param_3;
  pbVar2 = param_1;
  do {
    while( true ) {
      uVar5 = (uint)pbVar9[2];
      uVar14 = (uint)pbVar9[1];
      uVar4 = (uint)*pbVar9;
      uVar6 = (uVar4 ^ (uVar14 ^ uVar5 << 5) << 5) * 0x84000 >> 0x13;
      pbVar8 = *(byte **)((int)param_5 + uVar6 * 4);
      puVar13 = (undefined4 *)((int)param_5 + uVar6 * 4);
      if ((pbVar8 == (byte *)0x0) || (uVar10 = (int)pbVar9 - (int)pbVar8, 0x2000 < uVar10)) break;
      if ((*pbVar8 != uVar4) || ((pbVar8[1] != uVar14 || (pbVar8[2] != uVar5)))) {
        pbVar8 = *(byte **)((int)param_5 + (uVar6 ^ 0x1fff) * 4);
        puVar13 = (undefined4 *)((int)param_5 + (uVar6 ^ 0x1fff) * 4);
        if ((pbVar8 == (byte *)0x0) ||
           ((((uVar10 = (int)pbVar9 - (int)pbVar8, 0x2000 < uVar10 || (*pbVar8 != uVar4)) ||
             (pbVar8[1] != uVar14)) || (pbVar8[2] != uVar5)))) break;
      }
      *puVar13 = pbVar9;
      if (pbVar9 == pbVar2) {
        pbVar2 = pbVar11;
      }
      else {
        uVar4 = (int)pbVar9 - (int)pbVar2;
        if (uVar4 < 0x20) {
          *pbVar11 = (byte)uVar4;
          pbVar7 = pbVar11;
          do {
            pbVar12 = pbVar2 + 1;
            pbVar7 = pbVar7 + 1;
            *pbVar7 = *pbVar2;
            pbVar2 = pbVar12;
          } while (pbVar9 != pbVar12);
          pbVar2 = pbVar11 + uVar4 + 1;
        }
        else {
          pbVar2 = (byte *)FUN_00011e9c(pbVar11,pbVar2);
        }
      }
      cVar1 = (char)pbVar9;
      if (pbVar8[3] == pbVar9[3]) {
        if (pbVar8[4] != pbVar9[4]) {
          pbVar11 = pbVar9 + 5;
          goto LAB_00012152;
        }
        if (pbVar8[5] != pbVar9[5]) {
          pbVar11 = pbVar9 + 6;
          goto LAB_00012152;
        }
        if (pbVar8[6] != pbVar9[6]) {
          pbVar11 = pbVar9 + 7;
          goto LAB_00012152;
        }
        if (pbVar8[7] != pbVar9[7]) {
          pbVar11 = pbVar9 + 8;
          goto LAB_00012152;
        }
        pbVar11 = pbVar9 + 9;
        if (pbVar8[8] != pbVar9[8]) goto LAB_00012152;
        pbVar8 = pbVar8 + 8;
        if ((uint)((int)(param_1 + (param_2 - 3)) - (int)pbVar11) < 0x100) {
          pbVar7 = param_1 + (param_2 - 3);
        }
        else {
          pbVar7 = pbVar9 + 0x108;
        }
        do {
          pbVar9 = pbVar11;
          if (pbVar7 <= pbVar9) break;
          pbVar8 = pbVar8 + 1;
          pbVar11 = pbVar9 + 1;
        } while (*pbVar8 == *pbVar9);
        pbVar11 = pbVar2 + 3;
        pbVar2[2] = ((char)pbVar9 - cVar1) - 9;
        *pbVar2 = (byte)(uVar10 - 1) | 0xe0;
        pbVar2[1] = (byte)(uVar10 - 1 >> 5);
      }
      else {
        pbVar11 = pbVar9 + 4;
LAB_00012152:
        pbVar9 = pbVar11 + -1;
        pbVar11 = pbVar2 + 2;
        *pbVar2 = (byte)(uVar10 - 1) & 0x1f | (((char)pbVar9 - cVar1) + -2) * ' ';
        pbVar2[1] = (byte)(uVar10 - 1 >> 5);
      }
      pbVar2 = pbVar9;
      if (param_1 + (param_2 - 0xc) <= pbVar9) goto LAB_000121a4;
    }
    *puVar13 = pbVar9;
    pbVar9 = pbVar9 + 1;
  } while (pbVar9 < param_1 + (param_2 - 0xc));
LAB_000121a4:
  if (param_1 + param_2 != pbVar2) {
    pbVar11 = (byte *)FUN_00011e9c(pbVar11,pbVar2,(int)(param_1 + param_2) - (int)pbVar2);
  }
  *param_4 = (int)pbVar11 - (int)param_3;
  return 0;
}
