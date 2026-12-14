// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_003bbb5a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003bba24
// 地址：0x3bba24
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bba24(byte *param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;

  iVar4 = 8;
  do {
    while( true ) {
      iVar2 = (uint)param_1[-4] - (uint)param_1[-3];
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 <= param_4) break;
LAB_003bbb5a:
      iVar4 = iVar4 + -1;
      param_1 = param_1 + param_2;
      if (iVar4 == 0) {
        return;
      }
    }
    uVar3 = (uint)param_1[-2];
    iVar2 = param_1[-3] - uVar3;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (param_4 < iVar2) goto LAB_003bbb5a;
    uVar9 = (uint)param_1[-1];
    iVar2 = uVar3 - uVar9;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (param_4 < iVar2) goto LAB_003bbb5a;
    uVar6 = (uint)*param_1;
    uVar10 = (uint)param_1[1];
    iVar5 = uVar10 - uVar6;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (param_4 < iVar5) goto LAB_003bbb5a;
    iVar8 = param_1[2] - uVar10;
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    if (param_4 < iVar8) goto LAB_003bbb5a;
    iVar8 = (uint)param_1[3] - (uint)param_1[2];
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    if (param_4 < iVar8) goto LAB_003bbb5a;
    uVar7 = uVar3 - uVar10;
    iVar8 = uVar9 - uVar6;
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    if (param_3 < ((int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) >> 1) + iVar8 * 2)
    goto LAB_003bbb5a;
    if (iVar2 < iVar5) {
      iVar2 = iVar5;
    }
    if (param_5 < iVar2) {
      if ((uVar7 + 0x80 & 0xffffff00) == 0) {
        bVar1 = (byte)uVar7;
      }
      else {
        bVar1 = (byte)((int)uVar7 >> 0x1f) ^ 0x7f;
      }
      iVar2 = (int)(char)bVar1 + (uVar6 - uVar9) * 3;
      bVar1 = (byte)iVar2;
      if ((iVar2 + 0x80U & 0xffffff00) != 0) {
        bVar1 = (byte)(iVar2 >> 0x1f) ^ 0x7f;
      }
      iVar5 = (int)(char)bVar1;
      iVar2 = iVar5;
      if (0x7b < iVar5) {
        iVar2 = 0x7c;
      }
      if (0x7a < iVar5) {
        iVar5 = 0x7b;
      }
      uVar9 = uVar9 + (iVar2 + 3 >> 3);
      bVar11 = (uVar9 & 0xffffff00) != 0;
      iVar2 = iVar5 + 4 >> 3;
      if (bVar11) {
        uVar9 = -uVar9;
      }
      uVar3 = uVar6 - iVar2;
      if (bVar11) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      bVar11 = (uVar3 & 0xffffff00) != 0;
      if (bVar11) {
        uVar6 = iVar2 - uVar6;
      }
      else {
        uVar6 = uVar3 & 0xff;
      }
      param_1[-1] = (byte)uVar9;
      bVar1 = (byte)uVar6;
      if (bVar11) {
        bVar1 = (byte)((int)uVar6 >> 0x1f);
      }
      *param_1 = bVar1;
      goto LAB_003bbb5a;
    }
    iVar2 = (uVar6 - uVar9) * 3;
    if ((iVar2 + 0x80U & 0xffffff00) == 0) {
      bVar1 = (byte)iVar2;
    }
    else {
      bVar1 = (byte)(iVar2 >> 0x1f) ^ 0x7f;
    }
    iVar5 = (int)(char)bVar1;
    iVar2 = iVar5;
    if (0x7b < iVar5) {
      iVar2 = 0x7c;
    }
    uVar9 = uVar9 + (iVar2 + 3 >> 3);
    if (0x7a < iVar5) {
      iVar5 = 0x7b;
    }
    bVar11 = (uVar9 & 0xffffff00) != 0;
    if (bVar11) {
      uVar9 = -uVar9;
    }
    iVar2 = iVar5 + 4 >> 3;
    uVar7 = uVar6 - iVar2;
    if (bVar11) {
      uVar9 = (int)uVar9 >> 0x1f;
    }
    param_1[-1] = (byte)uVar9;
    if ((uVar7 & 0xffffff00) != 0) {
      uVar7 = (int)(iVar2 - uVar6) >> 0x1f;
    }
    *param_1 = (byte)uVar7;
    iVar2 = iVar2 + 1 >> 1;
    uVar3 = uVar3 + iVar2;
    if ((uVar3 & 0xffffff00) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f;
    }
    param_1[-2] = (byte)uVar3;
    if ((uVar10 - iVar2 & 0xffffff00) == 0) {
      bVar1 = (byte)(uVar10 - iVar2);
    }
    else {
      bVar1 = (byte)((int)(iVar2 - uVar10) >> 0x1f);
    }
    iVar4 = iVar4 + -1;
    param_1[1] = bVar1;
    param_1 = param_1 + param_2;
    if (iVar4 == 0) {
      return;
    }
  } while( true );
}
