// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448aac、DAT_00448b04，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001ed0cc
// 地址：0x1ed0cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ed0cc(byte *param_1,byte *param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_8c [7];
  byte bStack_85;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;

  uVar3 = *(uint *)(&DAT_00448aac + (param_6 + -2) * 4);
  iVar7 = (int)(uVar3 << 3) >> 5;
  if (param_6 < 0x12) {
    if (((uint)(iVar7 < -1) & uVar3 >> 0x1f) == 0) {
      pbVar8 = param_3 + -1;
    }
    else {
      iVar9 = *(int *)(&DAT_00448b04 + param_6 * 4);
      pbVar8 = auStack_8c + iVar7 + 7;
      local_84 = *(undefined4 *)(param_3 + -1);
      local_80 = *(undefined4 *)(param_3 + 3);
      iVar7 = iVar9 * iVar7 + 0x80;
      local_7c = *(undefined4 *)(param_3 + 7);
      do {
        iVar5 = iVar7 >> 8;
        pbVar6 = pbVar8 + (-6 - (int)auStack_8c);
        iVar7 = iVar7 + iVar9;
        pbVar8 = pbVar8 + 1;
        *pbVar8 = param_2[iVar5 + -1];
      } while ((int)pbVar6 < 0);
      pbVar8 = (byte *)&local_84;
    }
    pbVar6 = param_1;
    uVar10 = uVar3;
    do {
      uVar4 = uVar10 & 0x1f;
      iVar7 = (int)uVar10 >> 5;
      iVar9 = 0x20 - uVar4;
      if (uVar4 == 0) {
        *pbVar6 = pbVar8[iVar7 + 1];
        pbVar6[param_4] = pbVar8[iVar7 + 2];
        pbVar6[param_4 * 2] = pbVar8[iVar7 + 3];
        pbVar6[param_4 * 3] = pbVar8[iVar7 + 4];
        pbVar6[param_4 * 4] = pbVar8[iVar7 + 5];
        pbVar6[param_4 * 5] = pbVar8[iVar7 + 6];
        pbVar6[param_4 * 6] = pbVar8[iVar7 + 7];
        pbVar6[param_4 * 7] = pbVar8[iVar7 + 8];
      }
      else {
        *pbVar6 = (byte)((int)(iVar9 * (uint)pbVar8[iVar7 + 1] + uVar4 * pbVar8[iVar7 + 2] + 0x10)
                        >> 5);
        pbVar6[param_4] =
             (byte)((int)(iVar9 * (uint)pbVar8[iVar7 + 2] + uVar4 * pbVar8[iVar7 + 3] + 0x10) >> 5);
        pbVar6[param_4 * 2] =
             (byte)((int)(iVar9 * (uint)pbVar8[iVar7 + 3] + uVar4 * pbVar8[iVar7 + 4] + 0x10) >> 5);
        pbVar6[param_4 * 3] =
             (byte)((int)(iVar9 * (uint)pbVar8[iVar7 + 4] + uVar4 * pbVar8[iVar7 + 5] + 0x10) >> 5);
        pbVar6[param_4 * 4] =
             (byte)((int)(iVar9 * (uint)pbVar8[iVar7 + 5] + uVar4 * pbVar8[iVar7 + 6] + 0x10) >> 5);
        pbVar6[param_4 * 5] =
             (byte)((int)(iVar9 * (uint)pbVar8[iVar7 + 6] + uVar4 * pbVar8[iVar7 + 7] + 0x10) >> 5);
        pbVar6[param_4 * 6] =
             (byte)((int)(iVar9 * (uint)pbVar8[iVar7 + 7] + uVar4 * pbVar8[iVar7 + 8] + 0x10) >> 5);
        pbVar6[param_4 * 7] =
             (byte)((int)(uVar4 * pbVar8[iVar7 + 9] + iVar9 * (uint)pbVar8[iVar7 + 8] + 0x10) >> 5);
      }
      pbVar6 = pbVar6 + 1;
      uVar10 = uVar10 + uVar3;
    } while (pbVar6 != param_1 + 8);
    if (param_6 != 10 || param_5 != 0) {
      return;
    }
    uVar3 = (uint)*param_3 + ((int)((uint)*param_2 - (uint)param_2[-1]) >> 1);
    if ((uVar3 & 0xffffff00) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f;
    }
    *param_1 = (byte)uVar3;
    uVar3 = (uint)*param_3 + ((int)((uint)param_2[1] - (uint)param_2[-1]) >> 1);
    if ((uVar3 & 0xffffff00) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f;
    }
    param_1[1] = (byte)uVar3;
    uVar3 = (uint)*param_3 + ((int)((uint)param_2[2] - (uint)param_2[-1]) >> 1);
    if ((uVar3 & 0xffffff00) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f;
    }
    param_1[2] = (byte)uVar3;
    uVar3 = (uint)*param_3 + ((int)((uint)param_2[3] - (uint)param_2[-1]) >> 1);
    if ((uVar3 & 0xffffff00) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f;
    }
    param_1[3] = (byte)uVar3;
    uVar3 = (uint)*param_3 + ((int)((uint)param_2[4] - (uint)param_2[-1]) >> 1);
    if ((uVar3 & 0xffffff00) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f;
    }
    param_1[4] = (byte)uVar3;
    uVar3 = (uint)*param_3 + ((int)((uint)param_2[5] - (uint)param_2[-1]) >> 1);
    if ((uVar3 & 0xffffff00) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f;
    }
    param_1[5] = (byte)uVar3;
    uVar3 = (uint)*param_3 + ((int)((uint)param_2[6] - (uint)param_2[-1]) >> 1);
    if ((uVar3 & 0xffffff00) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f;
    }
    param_1[6] = (byte)uVar3;
    bVar1 = param_2[7];
    bVar2 = param_2[-1];
  }
  else {
    if (((uint)(iVar7 < -1) & uVar3 >> 0x1f) == 0) {
      pbVar8 = param_2 + -1;
    }
    else {
      iVar9 = *(int *)(&DAT_00448b04 + param_6 * 4);
      pbVar8 = auStack_8c + iVar7 + 7;
      local_84 = *(undefined4 *)(param_2 + -1);
      local_80 = *(undefined4 *)(param_2 + 3);
      iVar7 = iVar9 * iVar7 + 0x80;
      local_7c = *(undefined4 *)(param_2 + 7);
      do {
        iVar5 = iVar7 >> 8;
        pbVar6 = pbVar8 + (-6 - (int)auStack_8c);
        iVar7 = iVar7 + iVar9;
        pbVar8 = pbVar8 + 1;
        *pbVar8 = param_3[iVar5 + -1];
      } while ((int)pbVar6 < 0);
      pbVar8 = (byte *)&local_84;
    }
    iVar7 = 8;
    pbVar6 = param_1;
    uVar10 = uVar3;
    do {
      uVar4 = uVar10 & 0x1f;
      iVar9 = (int)uVar10 >> 5;
      iVar5 = 0x20 - uVar4;
      if (uVar4 == 0) {
        *(undefined4 *)pbVar6 = *(undefined4 *)(pbVar8 + iVar9 + 1);
        *(undefined4 *)(pbVar6 + 4) = *(undefined4 *)(pbVar8 + iVar9 + 5);
      }
      else {
        *pbVar6 = (byte)((int)(iVar5 * (uint)pbVar8[iVar9 + 1] + uVar4 * pbVar8[iVar9 + 2] + 0x10)
                        >> 5);
        pbVar6[1] = (byte)((int)(iVar5 * (uint)pbVar8[iVar9 + 2] + uVar4 * pbVar8[iVar9 + 3] + 0x10)
                          >> 5);
        pbVar6[2] = (byte)((int)(iVar5 * (uint)pbVar8[iVar9 + 3] + uVar4 * pbVar8[iVar9 + 4] + 0x10)
                          >> 5);
        pbVar6[3] = (byte)((int)(iVar5 * (uint)pbVar8[iVar9 + 4] + uVar4 * pbVar8[iVar9 + 5] + 0x10)
                          >> 5);
        pbVar6[4] = (byte)((int)(iVar5 * (uint)pbVar8[iVar9 + 5] + uVar4 * pbVar8[iVar9 + 6] + 0x10)
                          >> 5);
        pbVar6[5] = (byte)((int)(iVar5 * (uint)pbVar8[iVar9 + 6] + uVar4 * pbVar8[iVar9 + 7] + 0x10)
                          >> 5);
        pbVar6[6] = (byte)((int)(iVar5 * (uint)pbVar8[iVar9 + 7] + uVar4 * pbVar8[iVar9 + 8] + 0x10)
                          >> 5);
        pbVar6[7] = (byte)((int)(uVar4 * pbVar8[iVar9 + 9] + iVar5 * (uint)pbVar8[iVar9 + 8] + 0x10)
                          >> 5);
      }
      iVar7 = iVar7 + -1;
      uVar10 = uVar10 + uVar3;
      pbVar6 = pbVar6 + param_4;
    } while (iVar7 != 0);
    if (param_6 != 0x1a || param_5 != 0) {
      return;
    }
    uVar3 = (uint)*param_2 + ((int)((uint)*param_3 - (uint)param_3[-1]) >> 1);
    if (param_4 != 1) {
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      *param_1 = (byte)uVar3;
      uVar3 = (uint)*param_2 + ((int)((uint)param_3[1] - (uint)param_3[-1]) >> 1);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      param_1[param_4] = (byte)uVar3;
      uVar3 = (uint)*param_2 + ((int)((uint)param_3[2] - (uint)param_3[-1]) >> 1);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      param_1[param_4 * 2] = (byte)uVar3;
      uVar3 = (uint)*param_2 + ((int)((uint)param_3[3] - (uint)param_3[-1]) >> 1);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      param_1[param_4 * 3] = (byte)uVar3;
      uVar3 = (uint)*param_2 + ((int)((uint)param_3[4] - (uint)param_3[-1]) >> 1);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      param_1[param_4 * 4] = (byte)uVar3;
      uVar3 = (uint)*param_2 + ((int)((uint)param_3[5] - (uint)param_3[-1]) >> 1);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      param_1[param_4 * 5] = (byte)uVar3;
      uVar3 = (uint)*param_2 + ((int)((uint)param_3[6] - (uint)param_3[-1]) >> 1);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      param_1[param_4 * 6] = (byte)uVar3;
      uVar3 = (uint)*param_2 + ((int)((uint)param_3[7] - (uint)param_3[-1]) >> 1);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (int)-uVar3 >> 0x1f;
      }
      param_1[param_4 * 7] = (byte)uVar3;
      return;
    }
    if ((uVar3 & 0xffffff00) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f;
    }
    *param_1 = (byte)uVar3;
    uVar3 = (uint)*param_2 + ((int)((uint)param_3[1] - (uint)param_3[-1]) >> 1);
    if ((uVar3 & 0xffffff00) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f;
    }
    param_1[1] = (byte)uVar3;
    uVar3 = (uint)*param_2 + ((int)((uint)param_3[2] - (uint)param_3[-1]) >> 1);
    if ((uVar3 & 0xffffff00) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f;
    }
    param_1[2] = (byte)uVar3;
    uVar3 = (uint)*param_2 + ((int)((uint)param_3[3] - (uint)param_3[-1]) >> 1);
    if ((uVar3 & 0xffffff00) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f;
    }
    param_1[3] = (byte)uVar3;
    uVar3 = (uint)*param_2 + ((int)((uint)param_3[4] - (uint)param_3[-1]) >> 1);
    if ((uVar3 & 0xffffff00) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f;
    }
    param_1[4] = (byte)uVar3;
    uVar3 = (uint)*param_2 + ((int)((uint)param_3[5] - (uint)param_3[-1]) >> 1);
    if ((uVar3 & 0xffffff00) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f;
    }
    param_1[5] = (byte)uVar3;
    uVar3 = (uint)*param_2 + ((int)((uint)param_3[6] - (uint)param_3[-1]) >> 1);
    if ((uVar3 & 0xffffff00) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f;
    }
    param_1[6] = (byte)uVar3;
    bVar1 = param_3[7];
    bVar2 = param_3[-1];
    param_3 = param_2;
  }
  uVar3 = (uint)*param_3 + ((int)((uint)bVar1 - (uint)bVar2) >> 1);
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  param_1[7] = (byte)uVar3;
  return;
}
