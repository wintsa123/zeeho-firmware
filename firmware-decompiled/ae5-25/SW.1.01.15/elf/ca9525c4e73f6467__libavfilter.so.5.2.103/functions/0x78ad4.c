// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x7ffffffd、0x7ffffffe、0x7fffffff。
// 名称：FUN_00078ad4
// 地址：0x78ad4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00078ad4(undefined2 *param_1,ushort *param_2,ushort *param_3,ushort *param_4,int param_5,
                 int param_6,int param_7,int param_8,uint param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  ushort *local_2c;

  if (param_8 == 0) {
    puVar5 = param_3;
    local_2c = param_4;
  }
  else {
    puVar5 = param_2;
    local_2c = param_3;
  }
  param_7 = param_7 / 2;
  param_6 = param_6 / 2;
  uVar4 = (uint)param_3[param_7];
  uVar10 = (uint)param_3[param_6];
  uVar11 = (int)(param_4[param_7] - uVar4) >> 0x1f;
  iVar2 = param_2[param_6] - uVar10;
  iVar7 = param_2[param_7] - uVar4;
  uVar13 = (int)(param_4[param_6] - uVar10) >> 0x1f;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  iVar8 = (uint)*puVar5 - (uint)*local_2c;
  iVar1 = (int)(((param_4[param_6] - uVar10 ^ uVar13) - uVar13) +
               ((param_4[param_7] - uVar4 ^ uVar11) - uVar11)) >> 1;
  if (iVar8 < 0) {
    iVar8 = -iVar8;
  }
  iVar2 = iVar2 + iVar7 >> 1;
  if (iVar2 < iVar1) {
    iVar2 = iVar1;
  }
  iVar7 = (int)((uint)*local_2c + (uint)*puVar5) >> 1;
  iVar1 = (int)(uVar10 + uVar4) >> 1;
  if (iVar2 < iVar8 >> 1) {
    iVar2 = iVar8 >> 1;
  }
  param_9 = param_9 & 2;
  if (param_9 == 0) {
    iVar9 = ((uint)puVar5[param_7 * 2] + (uint)local_2c[param_7 * 2] >> 1) - uVar4;
    iVar8 = ((uint)puVar5[param_6 * 2] + (uint)local_2c[param_6 * 2] >> 1) - uVar10;
    iVar3 = iVar8;
    if (iVar9 <= iVar8) {
      iVar3 = iVar9;
    }
    if (uVar10 < uVar4) {
      iVar12 = iVar7 - uVar4;
      if (iVar3 < (int)(iVar7 - uVar10)) {
        iVar3 = iVar7 - uVar10;
      }
    }
    else {
      iVar12 = iVar7 - uVar10;
      if (iVar3 < (int)(iVar7 - uVar4)) {
        iVar3 = iVar7 - uVar4;
      }
    }
    if (iVar8 < iVar9) {
      iVar8 = iVar9;
    }
    if (iVar12 <= iVar8) {
      iVar8 = iVar12;
    }
    iVar9 = -iVar3;
    if (-iVar3 < iVar8) {
      iVar9 = iVar8;
    }
    if (iVar2 < iVar9) {
      iVar2 = iVar9;
    }
  }
  iVar8 = iVar7 + iVar2;
  if ((iVar1 <= iVar7 + iVar2) && (iVar8 = iVar7 - iVar2, iVar7 - iVar2 < iVar1)) {
    iVar8 = iVar1;
  }
  *param_1 = (short)iVar8;
  uVar11 = (uint)param_3[param_7 + 1];
  uVar13 = (uint)param_3[param_6 + 1];
  iVar2 = param_2[param_7 + 1] - uVar11;
  iVar7 = param_2[param_6 + 1] - uVar13;
  iVar1 = param_4[param_7 + 1] - uVar11;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar8 = param_4[param_6 + 1] - uVar13;
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (iVar8 < 0) {
    iVar8 = -iVar8;
  }
  iVar3 = (uint)puVar5[1] - (uint)local_2c[1];
  iVar7 = iVar7 + iVar2 >> 1;
  iVar2 = iVar1 + iVar8 >> 1;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  iVar1 = (int)(uVar11 + uVar13) >> 1;
  if (iVar2 < iVar7) {
    iVar2 = iVar7;
  }
  iVar7 = (int)((uint)local_2c[1] + (uint)puVar5[1]) >> 1;
  if (iVar2 < iVar3 >> 1) {
    iVar2 = iVar3 >> 1;
  }
  if (param_9 == 0) {
    iVar9 = ((uint)local_2c[param_7 * 2 + 1] + (uint)puVar5[param_7 * 2 + 1] >> 1) - uVar11;
    iVar8 = ((uint)local_2c[param_6 * 2 + 1] + (uint)puVar5[param_6 * 2 + 1] >> 1) - uVar13;
    iVar3 = iVar9;
    if (iVar8 <= iVar9) {
      iVar3 = iVar8;
    }
    if (uVar13 < uVar11) {
      iVar12 = iVar7 - uVar11;
      if (iVar3 < (int)(iVar7 - uVar13)) {
        iVar3 = iVar7 - uVar13;
      }
    }
    else {
      iVar12 = iVar7 - uVar13;
      if (iVar3 < (int)(iVar7 - uVar11)) {
        iVar3 = iVar7 - uVar11;
      }
    }
    if (iVar8 < iVar9) {
      iVar8 = iVar9;
    }
    if (iVar12 <= iVar8) {
      iVar8 = iVar12;
    }
    iVar9 = -iVar3;
    if (-iVar3 < iVar8) {
      iVar9 = iVar8;
    }
    if (iVar2 < iVar9) {
      iVar2 = iVar9;
    }
  }
  iVar8 = iVar7 + iVar2;
  if ((iVar1 <= iVar7 + iVar2) && (iVar8 = iVar7 - iVar2, iVar7 - iVar2 < iVar1)) {
    iVar8 = iVar1;
  }
  param_1[1] = (short)iVar8;
  uVar13 = (uint)param_3[param_7 + 2];
  uVar11 = (uint)param_3[param_6 + 2];
  iVar2 = param_2[param_7 + 2] - uVar13;
  iVar7 = param_2[param_6 + 2] - uVar11;
  iVar1 = param_4[param_7 + 2] - uVar13;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar8 = param_4[param_6 + 2] - uVar11;
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (iVar8 < 0) {
    iVar8 = -iVar8;
  }
  uVar10 = (uint)puVar5[2] - (uint)local_2c[2];
  iVar7 = iVar7 + iVar2 >> 1;
  iVar2 = iVar8 + iVar1 >> 1;
  uVar4 = (int)uVar10 >> 0x1f;
  if (iVar7 < iVar2) {
    iVar7 = iVar2;
  }
  iVar2 = (int)((uVar10 ^ uVar4) - uVar4) >> 1;
  iVar1 = (int)((uint)puVar5[2] + (uint)local_2c[2]) >> 1;
  iVar8 = (int)(uVar13 + uVar11) >> 1;
  if (iVar2 < iVar7) {
    iVar2 = iVar7;
  }
  if (param_9 == 0) {
    iVar9 = ((uint)local_2c[param_7 * 2 + 2] + (uint)puVar5[param_7 * 2 + 2] >> 1) - uVar13;
    iVar7 = ((uint)local_2c[param_6 * 2 + 2] + (uint)puVar5[param_6 * 2 + 2] >> 1) - uVar11;
    iVar3 = iVar9;
    if (iVar7 <= iVar9) {
      iVar3 = iVar7;
    }
    if (uVar11 < uVar13) {
      iVar12 = iVar1 - uVar13;
      if (iVar3 < (int)(iVar1 - uVar11)) {
        iVar3 = iVar1 - uVar11;
      }
    }
    else {
      iVar12 = iVar1 - uVar11;
      if (iVar3 < (int)(iVar1 - uVar13)) {
        iVar3 = iVar1 - uVar13;
      }
    }
    if (iVar7 < iVar9) {
      iVar7 = iVar9;
    }
    if (iVar12 <= iVar7) {
      iVar7 = iVar12;
    }
    iVar9 = -iVar3;
    if (-iVar3 < iVar7) {
      iVar9 = iVar7;
    }
    if (iVar2 < iVar9) {
      iVar2 = iVar9;
    }
  }
  iVar7 = iVar1 + iVar2;
  if ((iVar8 <= iVar1 + iVar2) && (iVar7 = iVar1 - iVar2, iVar1 - iVar2 < iVar8)) {
    iVar7 = iVar8;
  }
  iVar2 = param_5 + 0x7ffffffd;
  param_1[2] = (short)iVar7;
  param_3 = param_3 + iVar2;
  param_2 = param_2 + iVar2;
  param_4 = param_4 + iVar2;
  if (param_8 == 0) {
    puVar5 = param_4;
    puVar6 = param_3;
  }
  else {
    puVar5 = param_3;
    puVar6 = param_2;
  }
  uVar11 = (uint)param_3[param_7];
  uVar13 = (uint)param_3[param_6];
  iVar7 = param_4[param_7] - uVar11;
  iVar1 = param_4[param_6] - uVar13;
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  iVar8 = param_2[param_6] - uVar13;
  iVar3 = param_2[param_7] - uVar11;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (iVar8 < 0) {
    iVar8 = -iVar8;
  }
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  iVar9 = (uint)*puVar6 - (uint)*puVar5;
  iVar7 = iVar1 + iVar7 >> 1;
  iVar1 = iVar8 + iVar3 >> 1;
  if (iVar9 < 0) {
    iVar9 = -iVar9;
  }
  if (iVar1 < iVar7) {
    iVar1 = iVar7;
  }
  iVar7 = (int)(uVar13 + uVar11) >> 1;
  iVar8 = (int)((uint)*puVar6 + (uint)*puVar5) >> 1;
  if (iVar1 < iVar9 >> 1) {
    iVar1 = iVar9 >> 1;
  }
  if (param_9 == 0) {
    iVar12 = ((uint)puVar6[param_7 * 2] + (uint)puVar5[param_7 * 2] >> 1) - uVar11;
    iVar3 = ((uint)puVar6[param_6 * 2] + (uint)puVar5[param_6 * 2] >> 1) - uVar13;
    iVar9 = iVar3;
    if (iVar12 <= iVar3) {
      iVar9 = iVar12;
    }
    if (uVar13 < uVar11) {
      iVar14 = iVar8 - uVar11;
      if (iVar9 < (int)(iVar8 - uVar13)) {
        iVar9 = iVar8 - uVar13;
      }
    }
    else {
      iVar14 = iVar8 - uVar13;
      if (iVar9 < (int)(iVar8 - uVar11)) {
        iVar9 = iVar8 - uVar11;
      }
    }
    if (iVar3 < iVar12) {
      iVar3 = iVar12;
    }
    if (iVar14 <= iVar3) {
      iVar3 = iVar14;
    }
    if (iVar3 < -iVar9) {
      iVar3 = -iVar9;
    }
    if (iVar1 < iVar3) {
      iVar1 = iVar3;
    }
  }
  iVar3 = iVar1 + iVar8;
  if ((iVar7 <= iVar1 + iVar8) && (iVar3 = iVar8 - iVar1, iVar8 - iVar1 < iVar7)) {
    iVar3 = iVar7;
  }
  param_1[iVar2] = (short)iVar3;
  uVar13 = (uint)param_3[param_6 + 1];
  uVar11 = (uint)param_3[param_7 + 1];
  iVar2 = param_4[param_6 + 1] - uVar13;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar7 = param_4[param_7 + 1] - uVar11;
  iVar1 = param_2[param_6 + 1] - uVar13;
  iVar8 = param_2[param_7 + 1] - uVar11;
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (iVar8 < 0) {
    iVar8 = -iVar8;
  }
  iVar3 = iVar7 + iVar2 >> 1;
  iVar7 = (uint)puVar6[1] - (uint)puVar5[1];
  iVar2 = iVar1 + iVar8 >> 1;
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  iVar1 = (int)(uVar13 + uVar11) >> 1;
  if (iVar2 < iVar3) {
    iVar2 = iVar3;
  }
  iVar8 = (int)((uint)puVar5[1] + (uint)puVar6[1]) >> 1;
  if (iVar2 < iVar7 >> 1) {
    iVar2 = iVar7 >> 1;
  }
  if (param_9 == 0) {
    iVar9 = ((uint)puVar6[param_7 * 2 + 1] + (uint)puVar5[param_7 * 2 + 1] >> 1) - uVar11;
    iVar7 = ((uint)puVar6[param_6 * 2 + 1] + (uint)puVar5[param_6 * 2 + 1] >> 1) - uVar13;
    iVar3 = iVar7;
    if (iVar9 <= iVar7) {
      iVar3 = iVar9;
    }
    if (uVar13 < uVar11) {
      iVar12 = iVar8 - uVar11;
      if (iVar3 < (int)(iVar8 - uVar13)) {
        iVar3 = iVar8 - uVar13;
      }
    }
    else {
      iVar12 = iVar8 - uVar13;
      if (iVar3 < (int)(iVar8 - uVar11)) {
        iVar3 = iVar8 - uVar11;
      }
    }
    if (iVar7 < iVar9) {
      iVar7 = iVar9;
    }
    if (iVar12 <= iVar7) {
      iVar7 = iVar12;
    }
    iVar9 = -iVar3;
    if (-iVar3 < iVar7) {
      iVar9 = iVar7;
    }
    if (iVar2 < iVar9) {
      iVar2 = iVar9;
    }
  }
  iVar7 = iVar2 + iVar8;
  if ((iVar1 <= iVar2 + iVar8) && (iVar7 = iVar8 - iVar2, iVar8 - iVar2 < iVar1)) {
    iVar7 = iVar1;
  }
  param_1[param_5 + 0x7ffffffe] = (short)iVar7;
  uVar13 = (uint)param_3[param_7 + 2];
  uVar11 = (uint)param_3[param_6 + 2];
  iVar2 = param_2[param_7 + 2] - uVar13;
  iVar7 = param_2[param_6 + 2] - uVar11;
  iVar1 = param_4[param_7 + 2] - uVar13;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar8 = param_4[param_6 + 2] - uVar11;
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (iVar8 < 0) {
    iVar8 = -iVar8;
  }
  iVar3 = (uint)puVar6[2] - (uint)puVar5[2];
  iVar2 = iVar7 + iVar2 >> 1;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  iVar7 = iVar8 + iVar1 >> 1;
  if (iVar2 < iVar7) {
    iVar2 = iVar7;
  }
  iVar7 = (int)((uint)puVar6[2] + (uint)puVar5[2]) >> 1;
  iVar1 = (int)(uVar13 + uVar11) >> 1;
  if (iVar2 < iVar3 >> 1) {
    iVar2 = iVar3 >> 1;
  }
  if (param_9 == 0) {
    iVar8 = ((uint)puVar6[param_7 * 2 + 2] + (uint)puVar5[param_7 * 2 + 2] >> 1) - uVar13;
    iVar9 = ((uint)puVar6[param_6 * 2 + 2] + (uint)puVar5[param_6 * 2 + 2] >> 1) - uVar11;
    iVar3 = iVar8;
    if (iVar9 <= iVar8) {
      iVar3 = iVar9;
    }
    uVar4 = uVar13;
    if (uVar13 <= uVar11) {
      uVar4 = uVar11;
      uVar11 = uVar13;
    }
    iVar12 = iVar7 - uVar11;
    if ((int)(iVar7 - uVar11) < iVar3) {
      iVar12 = iVar3;
    }
    if (iVar8 < iVar9) {
      iVar8 = iVar9;
    }
    if ((int)(iVar7 - uVar4) <= iVar8) {
      iVar8 = iVar7 - uVar4;
    }
    if (iVar8 < -iVar12) {
      iVar8 = -iVar12;
    }
    if (iVar2 < iVar8) {
      iVar2 = iVar8;
    }
  }
  iVar8 = iVar7 + iVar2;
  if ((iVar1 <= iVar7 + iVar2) && (iVar8 = iVar7 - iVar2, iVar7 - iVar2 < iVar1)) {
    iVar8 = iVar1;
  }
  param_1[param_5 + 0x7fffffff] = (short)iVar8;
  return;
}
