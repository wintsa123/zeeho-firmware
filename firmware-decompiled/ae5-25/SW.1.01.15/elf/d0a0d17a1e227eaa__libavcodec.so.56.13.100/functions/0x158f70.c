// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0xffffc000、0x3fff。
// 名称：FUN_00158f70
// 地址：0x158f70
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00158f70(ushort *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;

  param_3 = param_3 & 0xfffffffe;
  uVar4 = *param_1;
  iVar3 = *param_2 + 0x20 >> 6;
  *param_2 = 0;
  uVar2 = (uint)uVar4 + iVar3;
  if ((uVar2 & 0xffffc000) == 0) {
    uVar4 = (ushort)uVar2;
  }
  else {
    uVar4 = (ushort)((int)-uVar2 >> 0x1f) & 0x3fff;
  }
  *param_1 = uVar4;
  uVar2 = (uint)param_1[1] + iVar3;
  if ((uVar2 & 0xffffc000) == 0) {
    uVar4 = (ushort)uVar2;
  }
  else {
    uVar4 = (ushort)((int)-uVar2 >> 0x1f) & 0x3fff;
  }
  param_1[1] = uVar4;
  uVar2 = (uint)param_1[2] + iVar3;
  if ((uVar2 & 0xffffc000) == 0) {
    uVar4 = (ushort)uVar2;
  }
  else {
    uVar4 = (ushort)((int)-uVar2 >> 0x1f) & 0x3fff;
  }
  param_1[2] = uVar4;
  uVar2 = (uint)param_1[3] + iVar3;
  if ((uVar2 & 0xffffc000) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f & 0x3fff;
  }
  param_1[3] = (ushort)uVar2;
  uVar2 = (uint)*(ushort *)((int)param_1 + param_3) + iVar3;
  if ((uVar2 & 0xffffc000) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f & 0x3fff;
  }
  *(short *)((int)param_1 + param_3) = (short)uVar2;
  uVar2 = (uint)*(ushort *)((int)param_1 + param_3 + 2) + iVar3;
  if ((uVar2 & 0xffffc000) == 0) {
    uVar4 = (ushort)uVar2;
  }
  else {
    uVar4 = (ushort)((int)-uVar2 >> 0x1f) & 0x3fff;
  }
  *(ushort *)((int)param_1 + param_3 + 2) = uVar4;
  uVar2 = (uint)*(ushort *)((int)param_1 + param_3 + 4) + iVar3;
  if ((uVar2 & 0xffffc000) == 0) {
    uVar4 = (ushort)uVar2;
  }
  else {
    uVar4 = (ushort)((int)-uVar2 >> 0x1f) & 0x3fff;
  }
  *(ushort *)((int)param_1 + param_3 + 4) = uVar4;
  uVar2 = (uint)*(ushort *)((int)param_1 + param_3 + 6) + iVar3;
  if ((uVar2 & 0xffffc000) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f & 0x3fff;
  }
  *(short *)((int)param_1 + param_3 + 6) = (short)uVar2;
  uVar2 = (uint)param_1[param_3] + iVar3;
  if ((uVar2 & 0xffffc000) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f & 0x3fff;
  }
  param_1[param_3] = (ushort)uVar2;
  uVar2 = (uint)param_1[param_3 + 1] + iVar3;
  if ((uVar2 & 0xffffc000) == 0) {
    uVar4 = (ushort)uVar2;
  }
  else {
    uVar4 = (ushort)((int)-uVar2 >> 0x1f) & 0x3fff;
  }
  param_1[param_3 + 1] = uVar4;
  uVar2 = (uint)param_1[param_3 + 2] + iVar3;
  if ((uVar2 & 0xffffc000) == 0) {
    uVar4 = (ushort)uVar2;
  }
  else {
    uVar4 = (ushort)((int)-uVar2 >> 0x1f) & 0x3fff;
  }
  param_1[param_3 + 2] = uVar4;
  uVar2 = (uint)param_1[param_3 + 3] + iVar3;
  if ((uVar2 & 0xffffc000) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f & 0x3fff;
  }
  param_1[param_3 + 3] = (ushort)uVar2;
  iVar1 = param_3 * 3;
  uVar2 = (uint)*(ushort *)((int)param_1 + param_3 * 3) + iVar3;
  if ((uVar2 & 0xffffc000) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f & 0x3fff;
  }
  *(short *)((int)param_1 + param_3 * 3) = (short)uVar2;
  uVar2 = (uint)*(ushort *)((int)param_1 + iVar1 + 2) + iVar3;
  if ((uVar2 & 0xffffc000) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f & 0x3fff;
  }
  *(short *)((int)param_1 + iVar1 + 2) = (short)uVar2;
  uVar2 = (uint)*(ushort *)((int)param_1 + iVar1 + 4) + iVar3;
  if ((uVar2 & 0xffffc000) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f & 0x3fff;
  }
  *(short *)((int)param_1 + iVar1 + 4) = (short)uVar2;
  uVar2 = iVar3 + (uint)*(ushort *)((int)param_1 + iVar1 + 6);
  if ((uVar2 & 0xffffc000) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f & 0x3fff;
  }
  *(short *)((int)param_1 + iVar1 + 6) = (short)uVar2;
  return;
}
