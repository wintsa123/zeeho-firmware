// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00235cec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00212df8
// 地址：0x212df8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00212df8(byte *param_1,int param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;

  FUN_00235cec(param_3);
  uVar4 = (int)*param_3 + (uint)*param_1;
  sVar1 = param_3[10];
  if ((uVar4 & 0xffffff00) != 0) {
    uVar4 = (int)-uVar4 >> 0x1f;
  }
  sVar2 = param_3[1];
  *param_1 = (byte)uVar4;
  uVar4 = (int)sVar2 + (uint)param_1[1];
  if ((uVar4 & 0xffffff00) != 0) {
    uVar4 = (int)-uVar4 >> 0x1f;
  }
  sVar2 = param_3[2];
  param_1[1] = (byte)uVar4;
  uVar4 = (int)sVar2 + (uint)param_1[2];
  sVar2 = param_3[3];
  if ((uVar4 & 0xffffff00) != 0) {
    uVar4 = (int)-uVar4 >> 0x1f;
  }
  param_1[2] = (byte)uVar4;
  uVar4 = (uint)param_1[3] + (int)sVar2;
  sVar2 = param_3[8];
  if ((uVar4 & 0xffffff00) != 0) {
    uVar4 = (int)-uVar4 >> 0x1f;
  }
  param_1[3] = (byte)uVar4;
  uVar4 = (uint)param_1[param_2] + (int)sVar2;
  sVar2 = param_3[9];
  if ((uVar4 & 0xffffff00) != 0) {
    uVar4 = (int)-uVar4 >> 0x1f;
  }
  param_1[param_2] = (byte)uVar4;
  uVar4 = (uint)param_1[param_2 + 1] + (int)sVar2;
  if ((uVar4 & 0xffffff00) != 0) {
    uVar4 = (int)-uVar4 >> 0x1f;
  }
  param_1[param_2 + 1] = (byte)uVar4;
  uVar4 = (uint)param_1[param_2 + 2] + (int)sVar1;
  sVar1 = param_3[0xb];
  if ((uVar4 & 0xffffff00) != 0) {
    uVar4 = (int)-uVar4 >> 0x1f;
  }
  param_1[param_2 + 2] = (byte)uVar4;
  uVar4 = (uint)param_1[param_2 + 3] + (int)sVar1;
  sVar1 = param_3[0x10];
  if ((uVar4 & 0xffffff00) != 0) {
    uVar4 = (int)-uVar4 >> 0x1f;
  }
  param_1[param_2 + 3] = (byte)uVar4;
  iVar3 = param_2 * 2;
  uVar4 = (uint)param_1[param_2 * 2] + (int)sVar1;
  sVar1 = param_3[0x11];
  if ((uVar4 & 0xffffff00) != 0) {
    uVar4 = (int)-uVar4 >> 0x1f;
  }
  param_1[param_2 * 2] = (byte)uVar4;
  sVar2 = param_3[0x12];
  uVar4 = (uint)param_1[iVar3 + 1] + (int)sVar1;
  if ((uVar4 & 0xffffff00) != 0) {
    uVar4 = (int)-uVar4 >> 0x1f;
  }
  param_1[iVar3 + 1] = (byte)uVar4;
  uVar4 = (uint)param_1[iVar3 + 2] + (int)sVar2;
  if ((uVar4 & 0xffffff00) != 0) {
    uVar4 = (int)-uVar4 >> 0x1f;
  }
  sVar1 = param_3[0x13];
  param_1[iVar3 + 2] = (byte)uVar4;
  uVar4 = (uint)param_1[iVar3 + 3] + (int)sVar1;
  sVar1 = param_3[0x18];
  if ((uVar4 & 0xffffff00) != 0) {
    uVar4 = (int)-uVar4 >> 0x1f;
  }
  param_1[iVar3 + 3] = (byte)uVar4;
  iVar3 = param_2 * 3;
  uVar4 = (uint)param_1[param_2 * 3] + (int)sVar1;
  sVar1 = param_3[0x1a];
  if ((uVar4 & 0xffffff00) != 0) {
    uVar4 = (int)-uVar4 >> 0x1f;
  }
  param_1[param_2 * 3] = (byte)uVar4;
  uVar4 = (uint)param_1[iVar3 + 1] + (int)param_3[0x19];
  if ((uVar4 & 0xffffff00) != 0) {
    uVar4 = (int)-uVar4 >> 0x1f;
  }
  param_1[iVar3 + 1] = (byte)uVar4;
  uVar4 = (uint)param_1[iVar3 + 2] + (int)sVar1;
  sVar1 = param_3[0x1b];
  if ((uVar4 & 0xffffff00) != 0) {
    uVar4 = (int)-uVar4 >> 0x1f;
  }
  param_1[iVar3 + 2] = (byte)uVar4;
  uVar4 = (uint)param_1[iVar3 + 3] + (int)sVar1;
  if ((uVar4 & 0xffffff00) != 0) {
    uVar4 = (int)-uVar4 >> 0x1f;
  }
  param_1[iVar3 + 3] = (byte)uVar4;
  return;
}
