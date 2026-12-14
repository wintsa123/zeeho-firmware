// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00366d90
// 地址：0x366d90
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00366d90(byte *param_1,byte *param_2,int param_3,int param_4)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;

  pbVar4 = param_2 + -param_3;
  param_4 = 1 - param_4;
  pbVar3 = param_2 + param_3 * 2;
  iVar5 = 8;
  pbVar2 = param_2;
  do {
    while( true ) {
      param_2 = param_2 + param_3;
      uVar1 = (int)(((short)(ushort)*param_2 * 0x12 +
                     (short)(ushort)*pbVar2 * 0x35 + (uint)*pbVar4 * -4 + (uint)*pbVar3 * -3 + 0x20)
                   - param_4) >> 6;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      *param_1 = (byte)((int)((uVar1 & 0xff) + (uint)*param_1 + 1) >> 1);
      uVar1 = (int)(((short)(ushort)param_2[1] * 0x12 +
                     (short)(ushort)pbVar2[1] * 0x35 + (uint)pbVar4[1] * -4 + (uint)pbVar3[1] * -3 +
                    0x20) - param_4) >> 6;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      param_1[1] = (byte)((int)((uVar1 & 0xff) + (uint)param_1[1] + 1) >> 1);
      uVar1 = (int)(((short)(ushort)param_2[2] * 0x12 +
                     (short)(ushort)pbVar2[2] * 0x35 + (uint)pbVar4[2] * -4 + (uint)pbVar3[2] * -3 +
                    0x20) - param_4) >> 6;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      param_1[2] = (byte)((int)((uVar1 & 0xff) + (uint)param_1[2] + 1) >> 1);
      uVar1 = (int)(((short)(ushort)param_2[3] * 0x12 +
                     (short)(ushort)pbVar2[3] * 0x35 + (uint)pbVar4[3] * -4 + (uint)pbVar3[3] * -3 +
                    0x20) - param_4) >> 6;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      param_1[3] = (byte)((int)((uVar1 & 0xff) + (uint)param_1[3] + 1) >> 1);
      uVar1 = (int)(((short)(ushort)param_2[4] * 0x12 +
                     (short)(ushort)pbVar2[4] * 0x35 + (uint)pbVar4[4] * -4 + (uint)pbVar3[4] * -3 +
                    0x20) - param_4) >> 6;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      param_1[4] = (byte)((int)((uVar1 & 0xff) + (uint)param_1[4] + 1) >> 1);
      uVar1 = (int)(((short)(ushort)param_2[5] * 0x12 +
                     (short)(ushort)pbVar2[5] * 0x35 + (uint)pbVar4[5] * -4 + (uint)pbVar3[5] * -3 +
                    0x20) - param_4) >> 6;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      param_1[5] = (byte)((int)((uVar1 & 0xff) + (uint)param_1[5] + 1) >> 1);
      uVar1 = (int)(((short)(ushort)param_2[6] * 0x12 +
                     (short)(ushort)pbVar2[6] * 0x35 + (uint)pbVar4[6] * -4 + (uint)pbVar3[6] * -3 +
                    0x20) - param_4) >> 6;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      param_1[6] = (byte)((int)((uVar1 & 0xff) + (uint)param_1[6] + 1) >> 1);
      uVar1 = (int)(((short)(ushort)param_2[7] * 0x12 +
                     (short)(ushort)pbVar2[7] * 0x35 + (uint)pbVar4[7] * -4 + (uint)pbVar3[7] * -3 +
                    0x20) - param_4) >> 6;
      if ((uVar1 & 0xffffff00) != 0) break;
      iVar5 = iVar5 + -1;
      pbVar2 = pbVar2 + param_3;
      pbVar4 = pbVar4 + param_3;
      pbVar3 = pbVar3 + param_3;
      param_1[7] = (byte)((int)(uVar1 + param_1[7] + 1) >> 1);
      param_1 = param_1 + param_3;
      if (iVar5 == 0) {
        return;
      }
    }
    iVar5 = iVar5 + -1;
    pbVar2 = pbVar2 + param_3;
    pbVar4 = pbVar4 + param_3;
    pbVar3 = pbVar3 + param_3;
    param_1[7] = (byte)((int)((uint)param_1[7] + ((int)-uVar1 >> 0x1f & 0xffU) + 1) >> 1);
    param_1 = param_1 + param_3;
  } while (iVar5 != 0);
  return;
}
