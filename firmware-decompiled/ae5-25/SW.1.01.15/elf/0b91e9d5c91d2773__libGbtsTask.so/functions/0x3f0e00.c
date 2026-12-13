// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f0e00
// 地址：0x3f0e00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003f0e00(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;

  if ((3 < *(byte *)(param_1 + 0xf)) || (3 < *(byte *)(param_1 + 8))) {
    return 0x12;
  }
  iVar7 = (*_DAT_287c0001)(param_1 + 0x36);
  if (iVar7 == 0) {
    return 9;
  }
  _DAT_287c0001 = (code *)CONCAT13(2,_DAT_287c0001);
  DAT_283c001c = *(char *)(param_1 + 0xf);
  DAT_283c000a = *(undefined1 *)(param_1 + 3);
  DAT_283c000b = *(undefined1 *)(param_1 + 4);
  DAT_283c0008 = *(undefined1 *)(param_1 + 5);
  DAT_283c0009 = *(undefined1 *)(param_1 + 6);
  DAT_287c0005 = *(undefined1 *)(param_1 + 7);
  iVar11 = *(int *)(*(int *)(iVar7 + 0x10) + 0x110);
  _DAT_283c0028 = iVar7;
  iVar8 = (*_DAT_28790001)(*(undefined4 *)(iVar11 + 0xc));
  if (iVar8 == 0) {
    return 0x1f;
  }
  *(undefined1 *)(iVar11 + 0x1a) = *(undefined1 *)(param_1 + 8);
  thunk_EXT_FUN_b4031008(iVar7 + 0x40,param_1 + 9);
  *(undefined1 *)(iVar11 + 0x1b) = *(undefined1 *)(param_1 + 0xf);
  if (DAT_283c001c == '\0') {
    puVar10 = &DAT_65530000;
  }
  else {
    puVar10 = (undefined1 *)(_DAT_3df00000 + 0x3d);
  }
  thunk_EXT_FUN_b4031008(&DAT_28790001,puVar10);
  uVar3 = *(undefined2 *)(param_1 + 0x10);
  uVar4 = *(undefined2 *)(param_1 + 0x12);
  *(undefined1 *)(*(int *)(iVar11 + 0xc) + 0x1c) = *(undefined1 *)(param_1 + 0x14);
  *(undefined1 *)(*(int *)(iVar11 + 0xc) + 0x1d) = *(undefined1 *)(param_1 + 0x15);
  *(undefined1 *)(*(int *)(iVar11 + 0xc) + 0x1a) = *(undefined1 *)(param_1 + 0x16);
  *(undefined1 *)(*(int *)(iVar11 + 0xc) + 0x1b) = *(undefined1 *)(param_1 + 0x17);
  *(undefined1 *)(*(int *)(iVar11 + 0xc) + 0x20) = *(undefined1 *)(param_1 + 0x18);
  *(undefined1 *)(*(int *)(iVar11 + 0xc) + 0x21) = *(undefined1 *)(param_1 + 0x19);
  *(undefined1 *)(*(int *)(iVar11 + 0xc) + 0x22) = *(undefined1 *)(param_1 + 0x1a);
  *(undefined1 *)(*(int *)(iVar11 + 0xc) + 0x23) = *(undefined1 *)(param_1 + 0x1b);
  (*_DAT_06fa0001)(iVar7,*(undefined4 *)(iVar11 + 0xc),uVar3,uVar4,0);
  uVar6 = _DAT_06fa0001;
  *(ushort *)(*(int *)(iVar11 + 0x30) + 2) = _DAT_06fa0001;
  if (0x7a < uVar6) {
    uVar6 = 0x7b;
  }
  *(ushort *)(*(int *)(iVar11 + 0x30) + 2) = uVar6;
  if ((_DAT_06fc0000 == 0) || (0xfa < *(ushort *)(_DAT_06fc0000 + 4) - 4)) {
    uVar6 = 0xfb;
  }
  else {
    uVar6 = *(ushort *)(_DAT_06fc0000 + 4) - 4;
  }
  *(ushort *)(*(int *)(iVar11 + 0x30) + 4) = uVar6;
  if (0x7a < uVar6) {
    uVar6 = 0x7b;
  }
  *(ushort *)(*(int *)(iVar11 + 0x30) + 4) = uVar6;
  *(undefined2 *)(*(int *)(iVar11 + 0x30) + 0xe) = _DAT_06fc0000;
  uVar9 = (uint)*(ushort *)(*(int *)(iVar11 + 0x30) + 4) << 3;
  if (0x4dd3ffff < uVar9) {
    uVar9 = 0;
  }
  *(short *)(*(int *)(iVar11 + 0x30) + 0x10) = (short)uVar9;
  *(undefined2 *)(*(int *)(iVar11 + 0x30) + 8) = 0x1b;
  *(undefined2 *)(*(int *)(iVar11 + 0x30) + 6) = 0x1b;
  *(undefined2 *)(*(int *)(iVar11 + 0x30) + 0x12) = 0x148;
  *(undefined2 *)(*(int *)(iVar11 + 0x30) + 0x14) = 0x148;
  iVar8 = *(int *)(iVar11 + 0x30);
  uVar6 = *(ushort *)(iVar8 + 4);
  if (*(ushort *)(iVar8 + 6) <= *(ushort *)(iVar8 + 4)) {
    uVar6 = *(ushort *)(iVar8 + 6);
  }
  *(ushort *)(iVar8 + 0xc) = uVar6;
  iVar8 = *(int *)(iVar11 + 0x30);
  uVar6 = *(ushort *)(iVar8 + 2);
  if (*(ushort *)(iVar8 + 8) <= *(ushort *)(iVar8 + 2)) {
    uVar6 = *(ushort *)(iVar8 + 8);
  }
  *(ushort *)(iVar8 + 10) = uVar6;
  iVar8 = *(int *)(iVar11 + 0x30);
  uVar6 = *(ushort *)(iVar8 + 0x14);
  if (*(ushort *)(iVar8 + 0xe) < *(ushort *)(iVar8 + 0x14)) {
    uVar6 = *(ushort *)(iVar8 + 0xe);
  }
  *(ushort *)(iVar8 + 0x16) = uVar6;
  iVar8 = *(int *)(iVar11 + 0x30);
  uVar6 = *(ushort *)(iVar8 + 0x10);
  if (*(ushort *)(iVar8 + 0x12) <= *(ushort *)(iVar8 + 0x10)) {
    uVar6 = *(ushort *)(iVar8 + 0x12);
  }
  *(ushort *)(iVar8 + 0x18) = uVar6;
  **(byte **)(iVar11 + 0x30) = **(byte **)(iVar11 + 0x30) | 1;
  if ((0x1b < *(ushort *)(*(int *)(iVar11 + 0x30) + 2)) ||
     (0x148 < *(ushort *)(*(int *)(iVar11 + 0x30) + 0xe))) {
    (*_DAT_28b40001)(*(undefined4 *)(iVar7 + 0x10));
  }
  if (*(ushort *)(*(int *)(iVar11 + 0xc) + 0x20) < 2) {
    *(undefined2 *)(*(int *)(iVar11 + 0xc) + 0x20) = 2;
  }
  *(uint *)(iVar7 + 0x34) = (uint)*(ushort *)(*(int *)(iVar11 + 0xc) + 0x18) << 1;
  uVar5 = (*_DAT_28b40001)(*(undefined2 *)(*(int *)(iVar11 + 0xc) + 0x18));
  *(undefined1 *)(iVar11 + 0x22) = uVar5;
  *(undefined2 *)(iVar7 + 0x24) = 0;
  thunk_EXT_FUN_b4031008(*(int *)(iVar11 + 4) + 2,0xa000000);
  uVar9 = (*_DAT_46680001)(0xa000000);
  uVar12 = (uVar9 & 0xf) + 1;
  if (uVar12 < 5) {
    uVar12 = (uVar9 & 0xf) + 6;
  }
  bVar1 = *(byte *)(*(int *)(iVar11 + 0xc) + 0x2a) & 0xe0;
  *(byte *)(*(int *)(iVar11 + 0xc) + 0x2a) = bVar1;
  *(byte *)(*(int *)(iVar11 + 0xc) + 0x2a) = bVar1 | (byte)uVar12;
  (*_DAT_46680001)(*(int *)(iVar11 + 4) + 7,*(int *)(iVar11 + 4) + 2);
  *(undefined1 *)(iVar11 + 0x19) = 0;
  *(undefined1 *)(iVar11 + 0x18) = 0;
  *(char *)(*(int *)(iVar11 + 0xc) + 0x27) = (char)uVar9;
  *(char *)(*(int *)(iVar11 + 0xc) + 0x28) = (char)(uVar9 >> 8);
  uVar5 = (*_DAT_08580000)(&DAT_08580000);
  *(undefined1 *)(*(int *)(iVar11 + 0xc) + 0x29) = uVar5;
  *(undefined2 *)(iVar11 + 0x14) = 0;
  uVar12 = *(byte *)(iVar11 + 0x19) + uVar12;
  cVar2 = (char)uVar12;
  *(char *)(iVar11 + 0x19) = cVar2;
  if (0x24 < (uVar12 & 0xff)) {
    *(char *)(iVar11 + 0x19) = cVar2 + -0x25;
  }
  (*_DAT_3df40001)(iVar7);
  (*_DAT_28940001)(0x283c0000,1);
  iVar7 = *(int *)(*(int *)(_DAT_283c0028 + 0x10) + 0x110);
  *(byte *)(iVar7 + 0x1a) = *(byte *)(iVar7 + 0x1a) & 1;
  FUN_003f0ae0(0x283c0000,0xff);
  FUN_003f00c4(_DAT_283c0028);
  return 0;
}
