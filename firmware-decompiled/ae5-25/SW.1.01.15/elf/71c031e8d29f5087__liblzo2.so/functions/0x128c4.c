// 功能：实现 lzo1a_compress：转换、编码或序列化数据；调用 FUN_00012630、memset，操作全局量 LAB_00012964、LAB_0001296e，根据条件分支处理，包含循环遍历。
// 名称：lzo1a_compress
// 地址：0x128c4
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1a_compress(byte *param_1,uint param_2,byte *param_3,int *param_4,void *param_5)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  undefined4 *puVar15;
  byte *local_34;

  if (param_2 == 0) {
    *param_4 = 0;
    return 0;
  }
  if (param_2 < 0xe) {
    iVar3 = FUN_00012630(param_3,param_1,param_2);
    *param_4 = iVar3 - (int)param_3;
    return 0;
  }
  pbVar10 = param_1 + (param_2 - 0xc);
  memset(param_5,0,0x8000);
  pbVar6 = param_1 + 1;
  *(byte **)((int)param_5 +
            (((uint)param_1[2] ^ ((uint)param_1[1] ^ (uint)*param_1 << 5) << 5) * 0x27d7c000 >> 0x13
            ) * 4) = param_1;
  pbVar12 = param_1;
  pbVar2 = param_3;
  local_34 = pbVar10;
  do {
    while( true ) {
      uVar11 = (uint)pbVar6[2];
      uVar9 = (uint)pbVar6[1];
      uVar14 = (uint)*pbVar6;
      uVar5 = (uVar14 ^ (uVar9 ^ uVar11 << 5) << 5) * 0x84000 >> 0x13;
      pbVar7 = *(byte **)((int)param_5 + uVar5 * 4);
      puVar15 = (undefined4 *)((int)param_5 + uVar5 * 4);
      if ((param_1 <= pbVar7) && (pbVar8 = pbVar6 + (-1 - (int)pbVar7), pbVar8 < (byte *)0x2000))
      break;
LAB_00012964:
      *puVar15 = pbVar6;
      pbVar6 = pbVar6 + 1;
      if (pbVar10 <= pbVar6) goto LAB_0001296e;
    }
    if ((*pbVar7 != uVar14) || ((pbVar7[1] != uVar9 || (pbVar7[2] != uVar11)))) {
      pbVar7 = *(byte **)((int)param_5 + (uVar5 ^ 0x1fff) * 4);
      puVar15 = (undefined4 *)((int)param_5 + (uVar5 ^ 0x1fff) * 4);
      if ((pbVar7 < param_1) ||
         ((((pbVar8 = pbVar6 + (-1 - (int)pbVar7), (byte *)0x1fff < pbVar8 || (*pbVar7 != uVar14))
           || (pbVar7[1] != uVar9)) || (pbVar7[2] != uVar11)))) goto LAB_00012964;
    }
    *puVar15 = pbVar6;
    if (pbVar6 == pbVar12) {
      pbVar4 = pbVar2;
    }
    else if ((int)pbVar6 - (int)local_34 == 4) {
      pbVar2[-2] = pbVar2[-2] & 0x1f;
      pbVar4 = pbVar2 + 1;
      *pbVar2 = *pbVar12;
      local_34 = pbVar6;
    }
    else {
      uVar5 = (int)pbVar6 - (int)pbVar12;
      if (uVar5 < 0x20) {
        *pbVar2 = (byte)uVar5;
        pbVar4 = pbVar2;
        do {
          pbVar13 = pbVar12 + 1;
          pbVar4 = pbVar4 + 1;
          *pbVar4 = *pbVar12;
          pbVar12 = pbVar13;
        } while (pbVar6 != pbVar13);
        pbVar4 = pbVar2 + uVar5 + 1;
        local_34 = pbVar6;
      }
      else if (uVar5 < 0x118) {
        *pbVar2 = 0;
        pbVar4 = pbVar2 + 1;
        *pbVar4 = (byte)uVar5 - 0x20;
        do {
          pbVar13 = pbVar12 + 1;
          pbVar4 = pbVar4 + 1;
          *pbVar4 = *pbVar12;
          pbVar12 = pbVar13;
        } while (pbVar6 != pbVar13);
        pbVar4 = pbVar2 + uVar5 + 2;
        local_34 = pbVar6;
      }
      else {
        pbVar4 = (byte *)FUN_00012630(pbVar2,pbVar12);
      }
    }
    cVar1 = (char)pbVar6;
    if (pbVar7[3] == pbVar6[3]) {
      if (pbVar7[4] != pbVar6[4]) {
        pbVar12 = pbVar6 + 5;
        goto LAB_00012a20;
      }
      if (pbVar7[5] != pbVar6[5]) {
        pbVar12 = pbVar6 + 6;
        goto LAB_00012a20;
      }
      if (pbVar7[6] != pbVar6[6]) {
        pbVar12 = pbVar6 + 7;
        goto LAB_00012a20;
      }
      if (pbVar7[7] != pbVar6[7]) {
        pbVar12 = pbVar6 + 8;
        goto LAB_00012a20;
      }
      pbVar12 = pbVar6 + 9;
      if (pbVar7[8] != pbVar6[8]) goto LAB_00012a20;
      pbVar7 = pbVar7 + 8;
      if ((uint)((int)(param_1 + (param_2 - 3)) - (int)pbVar12) < 0x100) {
        pbVar2 = param_1 + (param_2 - 3);
      }
      else {
        pbVar2 = pbVar6 + 0x108;
      }
      do {
        pbVar6 = pbVar12;
        if (pbVar2 <= pbVar6) break;
        pbVar7 = pbVar7 + 1;
        pbVar12 = pbVar6 + 1;
      } while (*pbVar7 == *pbVar6);
      pbVar2 = pbVar4 + 3;
      pbVar4[2] = ((char)pbVar6 - cVar1) - 9;
      *pbVar4 = (byte)pbVar8 | 0xe0;
      pbVar4[1] = (byte)((uint)pbVar8 >> 5);
    }
    else {
      pbVar12 = pbVar6 + 4;
LAB_00012a20:
      pbVar6 = pbVar12 + -1;
      pbVar2 = pbVar4 + 2;
      *pbVar4 = (byte)pbVar8 & 0x1f | (((char)pbVar6 - cVar1) + -2) * ' ';
      pbVar4[1] = (byte)((uint)pbVar8 >> 5);
    }
    pbVar12 = pbVar6;
  } while (pbVar6 < pbVar10);
LAB_0001296e:
  if (param_1 + param_2 != pbVar12) {
    pbVar2 = (byte *)FUN_00012630(pbVar2,pbVar12,(int)(param_1 + param_2) - (int)pbVar12);
  }
  *param_4 = (int)pbVar2 - (int)param_3;
  return 0;
}
