// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_003bbd60，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003bbc08
// 地址：0x3bbc08
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bbc08(byte *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  bool bVar15;

  pbVar14 = param_1 + 8;
  iVar1 = -param_2;
  pbVar2 = param_1 + param_2 * -4;
  pbVar5 = param_1 + param_2 * -4 + param_2;
  do {
    while( true ) {
      iVar3 = (uint)*pbVar2 - (uint)*pbVar5;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (iVar3 <= param_4) break;
LAB_003bbd60:
      param_1 = param_1 + 1;
      pbVar2 = pbVar2 + 1;
      pbVar5 = pbVar5 + 1;
      if (param_1 == pbVar14) {
        return;
      }
    }
    uVar4 = (uint)param_1[param_2 * -2];
    iVar3 = *pbVar5 - uVar4;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (param_4 < iVar3) goto LAB_003bbd60;
    uVar8 = (uint)param_1[iVar1];
    iVar3 = uVar4 - uVar8;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (param_4 < iVar3) goto LAB_003bbd60;
    uVar10 = (uint)*param_1;
    uVar9 = (uint)param_1[param_2];
    iVar6 = uVar9 - uVar10;
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (param_4 < iVar6) goto LAB_003bbd60;
    iVar12 = param_1[param_2 * 2] - uVar9;
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    if (param_4 < iVar12) goto LAB_003bbd60;
    iVar12 = (uint)param_1[param_2 * 3] - (uint)param_1[param_2 * 2];
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    if (param_4 < iVar12) goto LAB_003bbd60;
    uVar13 = uVar4 - uVar9;
    iVar12 = uVar8 - uVar10;
    uVar7 = (int)uVar13 >> 0x1f;
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    if (param_3 < ((int)((uVar13 ^ uVar7) - uVar7) >> 1) + iVar12 * 2) goto LAB_003bbd60;
    if (iVar3 < iVar6) {
      iVar3 = iVar6;
    }
    if (param_5 < iVar3) {
      bVar15 = (uVar13 + 0x80 & 0xffffff00) != 0;
      if (bVar15) {
        uVar13 = uVar7;
      }
      bVar11 = (byte)uVar13;
      if (bVar15) {
        bVar11 = bVar11 ^ 0x7f;
      }
      iVar3 = (uVar10 - uVar8) * 3 + (int)(char)bVar11;
      bVar11 = (byte)iVar3;
      if ((iVar3 + 0x80U & 0xffffff00) != 0) {
        bVar11 = (byte)(iVar3 >> 0x1f) ^ 0x7f;
      }
      iVar6 = (int)(char)bVar11;
      iVar3 = iVar6;
      if (0x7b < iVar6) {
        iVar3 = 0x7c;
      }
      uVar8 = uVar8 + (iVar3 + 3 >> 3);
      if (0x7a < iVar6) {
        iVar6 = 0x7b;
      }
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      iVar3 = iVar6 + 4 >> 3;
      uVar4 = uVar10 - iVar3;
      param_1[iVar1] = (byte)uVar8;
      if ((uVar4 & 0xffffff00) != 0) {
        uVar4 = (int)(iVar3 - uVar10) >> 0x1f;
      }
      *param_1 = (byte)uVar4;
      goto LAB_003bbd60;
    }
    iVar3 = (uVar10 - uVar8) * 3;
    if ((iVar3 + 0x80U & 0xffffff00) == 0) {
      bVar11 = (byte)iVar3;
    }
    else {
      bVar11 = (byte)(iVar3 >> 0x1f) ^ 0x7f;
    }
    iVar6 = (int)(char)bVar11;
    iVar3 = iVar6;
    if (0x7b < iVar6) {
      iVar3 = 0x7c;
    }
    uVar8 = uVar8 + (iVar3 + 3 >> 3);
    if (0x7a < iVar6) {
      iVar6 = 0x7b;
    }
    if ((uVar8 & 0xffffff00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f;
    }
    iVar3 = iVar6 + 4 >> 3;
    uVar7 = uVar10 - iVar3;
    param_1[iVar1] = (byte)uVar8;
    bVar15 = (uVar7 & 0xffffff00) != 0;
    if (bVar15) {
      uVar7 = iVar3 - uVar10;
    }
    iVar3 = iVar3 + 1 >> 1;
    if (bVar15) {
      uVar7 = (int)uVar7 >> 0x1f;
    }
    uVar4 = uVar4 + iVar3;
    *param_1 = (byte)uVar7;
    if ((uVar4 & 0xffffff00) != 0) {
      uVar4 = (int)-uVar4 >> 0x1f;
    }
    param_1[param_2 * -2] = (byte)uVar4;
    if ((uVar9 - iVar3 & 0xffffff00) == 0) {
      bVar11 = (byte)(uVar9 - iVar3);
    }
    else {
      bVar11 = (byte)((int)(iVar3 - uVar9) >> 0x1f);
    }
    param_1[param_2] = bVar11;
    param_1 = param_1 + 1;
    pbVar2 = pbVar2 + 1;
    pbVar5 = pbVar5 + 1;
    if (param_1 == pbVar14) {
      return;
    }
  } while( true );
}
