// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00365f14
// 地址：0x365f14
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00365f14(byte *param_1,byte *param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = 8;
  do {
    uVar1 = (int)(((short)(ushort)param_2[1] * 0x12 +
                   (short)(ushort)*param_2 * 0x35 + (uint)param_2[-1] * -4 + (uint)param_2[2] * -3 +
                  0x20) - param_4) >> 6;
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (int)-uVar1 >> 0x1f;
    }
    *param_1 = (byte)((int)((uVar1 & 0xff) + (uint)*param_1 + 1) >> 1);
    uVar1 = (int)(((short)(ushort)param_2[2] * 0x12 +
                   (short)(ushort)param_2[1] * 0x35 + (uint)*param_2 * -4 + (uint)param_2[3] * -3 +
                  0x20) - param_4) >> 6;
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (int)-uVar1 >> 0x1f;
    }
    param_1[1] = (byte)((int)((uVar1 & 0xff) + (uint)param_1[1] + 1) >> 1);
    uVar1 = (int)(((short)(ushort)param_2[3] * 0x12 +
                   (short)(ushort)param_2[2] * 0x35 + (uint)param_2[1] * -4 + (uint)param_2[4] * -3
                  + 0x20) - param_4) >> 6;
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (int)-uVar1 >> 0x1f;
    }
    param_1[2] = (byte)((int)((uVar1 & 0xff) + (uint)param_1[2] + 1) >> 1);
    uVar1 = (int)(((short)(ushort)param_2[4] * 0x12 +
                   (short)(ushort)param_2[3] * 0x35 + (uint)param_2[2] * -4 + (uint)param_2[5] * -3
                  + 0x20) - param_4) >> 6;
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (int)-uVar1 >> 0x1f;
    }
    param_1[3] = (byte)((int)((uVar1 & 0xff) + (uint)param_1[3] + 1) >> 1);
    uVar1 = (int)(((short)(ushort)param_2[5] * 0x12 +
                   (short)(ushort)param_2[4] * 0x35 + (uint)param_2[3] * -4 + (uint)param_2[6] * -3
                  + 0x20) - param_4) >> 6;
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (int)-uVar1 >> 0x1f;
    }
    param_1[4] = (byte)((int)((uVar1 & 0xff) + (uint)param_1[4] + 1) >> 1);
    uVar1 = (int)(((short)(ushort)param_2[6] * 0x12 +
                   (short)(ushort)param_2[5] * 0x35 + (uint)param_2[4] * -4 + (uint)param_2[7] * -3
                  + 0x20) - param_4) >> 6;
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (int)-uVar1 >> 0x1f;
    }
    param_1[5] = (byte)((int)((uVar1 & 0xff) + (uint)param_1[5] + 1) >> 1);
    uVar1 = (int)(((short)(ushort)param_2[7] * 0x12 +
                   (short)(ushort)param_2[6] * 0x35 + (uint)param_2[5] * -4 + (uint)param_2[8] * -3
                  + 0x20) - param_4) >> 6;
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (int)-uVar1 >> 0x1f;
    }
    param_1[6] = (byte)((int)((uVar1 & 0xff) + (uint)param_1[6] + 1) >> 1);
    uVar1 = (int)(((short)(ushort)param_2[8] * 0x12 +
                   (short)(ushort)param_2[7] * 0x35 + (uint)param_2[6] * -4 + (uint)param_2[9] * -3
                  + 0x20) - param_4) >> 6;
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (int)-uVar1 >> 0x1f & 0xff;
    }
    param_2 = param_2 + param_3;
    iVar2 = iVar2 + -1;
    param_1[7] = (byte)((int)(uVar1 + param_1[7] + 1) >> 1);
    param_1 = param_1 + param_3;
  } while (iVar2 != 0);
  return;
}
