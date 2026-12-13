// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f00c4
// 地址：0x3f00c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f00c4(int param_1)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;

  if (((param_1 == 0) || (iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x110), iVar1 == 0)) ||
     (*(int *)(iVar1 + 0x30) == 0)) {
    return;
  }
  uVar2 = _DAT_06fa0002;
  if (0x7a < _DAT_06fa0002) {
    uVar2 = 0x7b;
  }
  *(ushort *)(*(int *)(iVar1 + 0x30) + 2) = uVar2;
  uVar2 = 0x448;
  if (_DAT_06fc0000 < 0x448) {
    uVar2 = _DAT_06fc0000;
  }
  *(ushort *)(*(int *)(iVar1 + 0x30) + 0xe) = uVar2;
  if ((_DAT_08480000 == 0) || (0xfa < *(ushort *)(_DAT_08480000 + 4) - 4)) {
    uVar2 = 0xfb;
  }
  else {
    uVar2 = *(ushort *)(_DAT_08480000 + 4) - 4;
  }
  uVar3 = (uint)uVar2;
  *(ushort *)(*(int *)(iVar1 + 0x30) + 4) = uVar2;
  if (0x7a < uVar3) {
    uVar3 = 0x7b;
  }
  *(short *)(*(int *)(iVar1 + 0x30) + 4) = (short)uVar3;
  uVar3 = uVar3 * 8 + 0x70;
  if (0x847ffff < uVar3) {
    uVar3 = 0;
  }
  *(short *)(*(int *)(iVar1 + 0x30) + 0x10) = (short)uVar3;
  iVar4 = *(int *)(iVar1 + 0x30);
  uVar2 = *(ushort *)(iVar4 + 4);
  if (*(ushort *)(iVar4 + 6) <= *(ushort *)(iVar4 + 4)) {
    uVar2 = *(ushort *)(iVar4 + 6);
  }
  *(ushort *)(iVar4 + 0xc) = uVar2;
  iVar4 = *(int *)(iVar1 + 0x30);
  uVar2 = *(ushort *)(iVar4 + 2);
  if (*(ushort *)(iVar4 + 8) <= *(ushort *)(iVar4 + 2)) {
    uVar2 = *(ushort *)(iVar4 + 8);
  }
  *(ushort *)(iVar4 + 10) = uVar2;
  iVar4 = *(int *)(iVar1 + 0x30);
  uVar2 = *(ushort *)(iVar4 + 0xe);
  if (*(ushort *)(iVar4 + 0x14) <= *(ushort *)(iVar4 + 0xe)) {
    uVar2 = *(ushort *)(iVar4 + 0x14);
  }
  *(ushort *)(iVar4 + 0x16) = uVar2;
  iVar4 = *(int *)(iVar1 + 0x30);
  uVar2 = *(ushort *)(iVar4 + 0x10);
  if (*(ushort *)(iVar4 + 0x12) <= *(ushort *)(iVar4 + 0x10)) {
    uVar2 = *(ushort *)(iVar4 + 0x12);
  }
  *(ushort *)(iVar4 + 0x18) = uVar2;
  iVar4 = (uint)*(byte *)(param_1 + 0xad) * 4;
  *(undefined2 *)(iVar4 + 0x6b840002) = *(undefined2 *)(*(int *)(iVar1 + 0x30) + 2);
  *(undefined2 *)(iVar4 + 0x6b840004) = *(undefined2 *)(*(int *)(iVar1 + 0x30) + 0xe);
  return;
}
