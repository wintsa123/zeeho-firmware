// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0015b780
// 地址：0x15b780
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015b780(byte *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar1 = param_2 * 4 + -1;
  iVar3 = -param_2;
  pbVar2 = param_1 + param_2 * -2 + iVar1;
  if (param_2 == 1) {
    uVar6 = (uint)param_1[6];
    iVar1 = ((uint)param_1[iVar1] - (uint)*pbVar2) + ((uint)param_1[4] - (uint)pbVar2[-1]) * 2 +
            ((uint)param_1[5] - (uint)pbVar2[-2]) * 3 + (uVar6 - pbVar2[-3]) * 4;
    iVar3 = ((uint)param_1[5] - (uint)param_1[-1]) * 3 +
            ((uint)param_1[iVar3 + 4] - (uint)param_1[iVar3 + 2]) +
            ((uint)param_1[4] - (uint)*param_1) * 2 + ((uint)param_1[6] - (uint)param_1[-2]) * 4;
  }
  else {
    uVar6 = (uint)param_1[param_2 * 3 + iVar1];
    iVar1 = ((uint)param_1[iVar1] - (uint)*pbVar2) +
            ((uint)param_1[param_2 + iVar1] - (uint)pbVar2[-param_2]) * 2 +
            ((uint)param_1[param_2 * 2 + iVar1] - (uint)pbVar2[param_2 * -2]) * 3 +
            (uVar6 - pbVar2[param_2 * -3]) * 4;
    iVar3 = ((uint)param_1[iVar3 + 4] - (uint)param_1[iVar3 + 2]) +
            ((uint)param_1[iVar3 + 5] - (uint)param_1[iVar3 + 1]) * 2 +
            ((uint)param_1[iVar3 + 6] - (uint)param_1[iVar3]) * 3 +
            ((uint)param_1[iVar3 + 7] - (uint)param_1[iVar3 + -1]) * 4;
  }
  iVar4 = iVar3 * 0x11 + 0x10 >> 5;
  iVar5 = 8;
  iVar1 = iVar1 * 0x11 + 0x10 >> 5;
  iVar3 = (iVar4 + iVar1) * -3 + (uVar6 + pbVar2[param_2 * -3 + 8] + 1) * 0x10;
  do {
    while( true ) {
      uVar6 = iVar3 >> 5;
      iVar3 = iVar3 + iVar1;
      if ((uVar6 & 0xffffff00) != 0) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      *param_1 = (byte)uVar6;
      uVar6 = (iVar4 - iVar1) + iVar3 >> 5;
      if ((uVar6 & 0xffffff00) != 0) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      param_1[1] = (byte)uVar6;
      uVar6 = (iVar4 * 2 - iVar1) + iVar3 >> 5;
      if ((uVar6 & 0xffffff00) != 0) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      param_1[2] = (byte)uVar6;
      uVar6 = (iVar4 * 3 - iVar1) + iVar3 >> 5;
      if ((uVar6 & 0xffffff00) != 0) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      param_1[3] = (byte)uVar6;
      uVar6 = (iVar4 * 4 - iVar1) + iVar3 >> 5;
      if ((uVar6 & 0xffffff00) != 0) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      param_1[4] = (byte)uVar6;
      uVar6 = (iVar4 * 5 - iVar1) + iVar3 >> 5;
      if ((uVar6 & 0xffffff00) != 0) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      param_1[5] = (byte)uVar6;
      uVar6 = (iVar4 * 6 - iVar1) + iVar3 >> 5;
      if ((uVar6 & 0xffffff00) != 0) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      param_1[6] = (byte)uVar6;
      uVar6 = (iVar4 * 7 - iVar1) + iVar3 >> 5;
      if ((uVar6 & 0xffffff00) == 0) break;
      iVar5 = iVar5 + -1;
      param_1[7] = (byte)((int)-uVar6 >> 0x1f);
      param_1 = param_1 + param_2;
      if (iVar5 == 0) {
        return;
      }
    }
    iVar5 = iVar5 + -1;
    param_1[7] = (byte)uVar6;
    param_1 = param_1 + param_2;
  } while (iVar5 != 0);
  return;
}
