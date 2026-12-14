// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x5a82、0x20000、0xffffff00。
// 名称：FUN_0039b6b0
// 地址：0x39b6b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0039b6b0(byte *param_1,short *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  sVar1 = *param_2;
  *param_2 = 0;
  iVar4 = (sVar1 * 0x5a82 >> 0xe) * 0x5a82 + 0x20000 >> 0x12;
  uVar3 = (uint)*param_1 + iVar4;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  *param_1 = (byte)uVar3;
  uVar3 = (uint)param_1[1] + iVar4;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  param_1[1] = (byte)uVar3;
  uVar3 = (uint)param_1[2] + iVar4;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  param_1[2] = (byte)uVar3;
  uVar3 = (uint)param_1[3] + iVar4;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  param_1[3] = (byte)uVar3;
  uVar3 = (uint)param_1[param_3] + iVar4;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  param_1[param_3] = (byte)uVar3;
  uVar3 = (uint)param_1[param_3 + 1] + iVar4;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  param_1[param_3 + 1] = (byte)uVar3;
  uVar3 = (uint)param_1[param_3 + 2] + iVar4;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  param_1[param_3 + 2] = (byte)uVar3;
  uVar3 = (uint)param_1[param_3 + 3] + iVar4;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  param_1[param_3 + 3] = (byte)uVar3;
  iVar2 = param_3 * 2;
  uVar3 = (uint)param_1[param_3 * 2] + iVar4;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  param_1[param_3 * 2] = (byte)uVar3;
  uVar3 = (uint)param_1[iVar2 + 1] + iVar4;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  param_1[iVar2 + 1] = (byte)uVar3;
  uVar3 = (uint)param_1[iVar2 + 2] + iVar4;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  param_1[iVar2 + 2] = (byte)uVar3;
  uVar3 = (uint)param_1[iVar2 + 3] + iVar4;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  param_1[iVar2 + 3] = (byte)uVar3;
  iVar2 = param_3 * 3;
  uVar3 = (uint)param_1[param_3 * 3] + iVar4;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  param_1[param_3 * 3] = (byte)uVar3;
  uVar3 = (uint)param_1[iVar2 + 1] + iVar4;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  param_1[iVar2 + 1] = (byte)uVar3;
  uVar3 = (uint)param_1[iVar2 + 2] + iVar4;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  param_1[iVar2 + 2] = (byte)uVar3;
  uVar3 = iVar4 + (uint)param_1[iVar2 + 3];
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  param_1[iVar2 + 3] = (byte)uVar3;
  return;
}
