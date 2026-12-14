// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00235cec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00212f78
// 地址：0x212f78
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00212f78(undefined1 *param_1,int param_2,short *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  FUN_00235cec(param_3);
  uVar2 = (uint)*param_3;
  if ((uVar2 & 0xffffff00) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f;
  }
  uVar3 = (uint)param_3[1];
  *param_1 = (char)uVar2;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  uVar2 = (uint)param_3[2];
  param_1[1] = (char)uVar3;
  if ((uVar2 & 0xffffff00) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f;
  }
  uVar3 = (uint)param_3[3];
  param_1[2] = (char)uVar2;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  uVar2 = (uint)param_3[8];
  param_1[3] = (char)uVar3;
  if ((uVar2 & 0xffffff00) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f;
  }
  uVar3 = (uint)param_3[9];
  param_1[param_2] = (char)uVar2;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  uVar2 = (uint)param_3[10];
  param_1[param_2 + 1] = (char)uVar3;
  if ((uVar2 & 0xffffff00) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f;
  }
  uVar3 = (uint)param_3[0xb];
  param_1[param_2 + 2] = (char)uVar2;
  uVar2 = (uint)param_3[0x10];
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  param_1[param_2 + 3] = (char)uVar3;
  iVar1 = param_2 * 2;
  if ((uVar2 & 0xffffff00) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f;
  }
  uVar3 = (uint)param_3[0x11];
  param_1[param_2 * 2] = (char)uVar2;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  uVar2 = (uint)param_3[0x12];
  param_1[iVar1 + 1] = (char)uVar3;
  if ((uVar2 & 0xffffff00) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f;
  }
  uVar3 = (uint)param_3[0x13];
  param_1[iVar1 + 2] = (char)uVar2;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  uVar2 = (uint)param_3[0x18];
  param_1[iVar1 + 3] = (char)uVar3;
  iVar1 = param_2 * 3;
  if ((uVar2 & 0xffffff00) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f;
  }
  uVar3 = (uint)param_3[0x19];
  param_1[param_2 * 3] = (char)uVar2;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  uVar2 = (uint)param_3[0x1a];
  param_1[iVar1 + 1] = (char)uVar3;
  if ((uVar2 & 0xffffff00) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f;
  }
  uVar3 = (uint)param_3[0x1b];
  param_1[iVar1 + 2] = (char)uVar2;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  param_1[iVar1 + 3] = (char)uVar3;
  return;
}
