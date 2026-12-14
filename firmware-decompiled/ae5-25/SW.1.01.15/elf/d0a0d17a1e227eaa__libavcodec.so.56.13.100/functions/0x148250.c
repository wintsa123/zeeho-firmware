// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00148250
// 地址：0x148250
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00148250(byte *param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;

  param_6 = param_6 << (param_4 & 0xff);
  if (param_4 != 0) {
    param_6 = param_6 + (1 << (param_4 - 1 & 0xff));
  }
  if (param_3 < 1) {
    return;
  }
  iVar2 = 0;
  do {
    while( true ) {
      uVar1 = (int)(param_5 * (uint)*param_1 + param_6) >> (param_4 & 0xff);
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      *param_1 = (byte)uVar1;
      uVar1 = (int)(param_5 * (uint)param_1[1] + param_6) >> (param_4 & 0xff);
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      param_1[1] = (byte)uVar1;
      uVar1 = (int)(param_5 * (uint)param_1[2] + param_6) >> (param_4 & 0xff);
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      param_1[2] = (byte)uVar1;
      uVar1 = (int)(param_5 * (uint)param_1[3] + param_6) >> (param_4 & 0xff);
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      param_1[3] = (byte)uVar1;
      uVar1 = (int)(param_5 * (uint)param_1[4] + param_6) >> (param_4 & 0xff);
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      param_1[4] = (byte)uVar1;
      uVar1 = (int)(param_5 * (uint)param_1[5] + param_6) >> (param_4 & 0xff);
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      param_1[5] = (byte)uVar1;
      uVar1 = (int)(param_5 * (uint)param_1[6] + param_6) >> (param_4 & 0xff);
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      param_1[6] = (byte)uVar1;
      uVar1 = (int)(param_5 * (uint)param_1[7] + param_6) >> (param_4 & 0xff);
      if ((uVar1 & 0xffffff00) == 0) break;
      iVar2 = iVar2 + 1;
      param_1[7] = (byte)((int)-uVar1 >> 0x1f);
      param_1 = param_1 + param_2;
      if (param_3 == iVar2) {
        return;
      }
    }
    iVar2 = iVar2 + 1;
    param_1[7] = (byte)uVar1;
    param_1 = param_1 + param_2;
  } while (param_3 != iVar2);
  return;
}
