// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00236310，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002130b4
// 地址：0x2130b4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002130b4(byte *param_1,int param_2,short *param_3)

{
  short sVar1;
  uint uVar2;

  FUN_00236310(param_3);
  sVar1 = param_3[1];
  uVar2 = (int)*param_3 + (uint)*param_1;
  if ((uVar2 & 0xffffff00) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f;
  }
  *param_1 = (byte)uVar2;
  uVar2 = (uint)param_1[1] + (int)sVar1;
  sVar1 = param_3[8];
  if ((uVar2 & 0xffffff00) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f;
  }
  param_1[1] = (byte)uVar2;
  uVar2 = (uint)param_1[param_2] + (int)sVar1;
  sVar1 = param_3[9];
  if ((uVar2 & 0xffffff00) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f;
  }
  param_1[param_2] = (byte)uVar2;
  uVar2 = (uint)param_1[param_2 + 1] + (int)sVar1;
  if ((uVar2 & 0xffffff00) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f;
  }
  param_1[param_2 + 1] = (byte)uVar2;
  return;
}
