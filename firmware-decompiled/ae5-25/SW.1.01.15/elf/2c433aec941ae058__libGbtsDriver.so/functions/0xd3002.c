// 功能：QCA1023 补丁 0x1fc66，检查输入 +8 与 +0xf 字段，查询关联对象，初始化共享记录并刷新地址与下级长度参数。
// 名称：FUN_000d3002
// 地址：0xd3002
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x1fc66 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000d3002(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;

  if ((3 < *(byte *)(param_1 + 0xf)) || (3 < *(byte *)(param_1 + 8))) {
    return 0x12;
  }
  iVar9 = (*(code *)*_DAT_0001ff94)(param_1 + 0x36);
  iVar10 = _DAT_0001ff98;
  if (iVar9 == 0) {
    return 9;
  }
  *(undefined1 *)(_DAT_0001ff98 + 3) = 2;
  iVar5 = _DAT_0001ff9c;
  *(undefined1 *)(_DAT_0001ff9c + 0x1c) = *(undefined1 *)(param_1 + 0xf);
  iVar12 = _DAT_0001ffa0;
  *(undefined1 *)(_DAT_0001ffa0 + 10) = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)(iVar12 + 0xb) = *(undefined1 *)(param_1 + 4);
  *(undefined1 *)(iVar12 + 8) = *(undefined1 *)(param_1 + 5);
  *(undefined1 *)(iVar12 + 9) = *(undefined1 *)(param_1 + 6);
  *(undefined1 *)(iVar10 + 4) = *(undefined1 *)(param_1 + 7);
  *(int *)(iVar12 + 0x28) = iVar9;
  iVar12 = *(int *)(*(int *)(iVar9 + 0x10) + 0x110);
  iVar10 = (*(code *)*_DAT_0001ffa4)(*(undefined4 *)(iVar12 + 0xc));
  if (iVar10 == 0) {
    return 0x1f;
  }
  *(undefined1 *)(iVar12 + 0x1a) = *(undefined1 *)(param_1 + 8);
  func_0x00025ab8(iVar9 + 0x40,param_1 + 9);
  *(undefined1 *)(iVar12 + 0x1b) = *(undefined1 *)(param_1 + 0xf);
  if (*(char *)(iVar5 + 0x1c) == '\0') {
    iVar10 = _DAT_0001ff5c;
  }
  else {
    iVar10 = *_DAT_0001ff90 + 0x3d;
  }
  func_0x00025ab8(_DAT_0001ffa8,iVar10);
  uVar3 = *(undefined2 *)(param_1 + 0x10);
  uVar4 = *(undefined2 *)(param_1 + 0x12);
  *(undefined1 *)(*(int *)(iVar12 + 0xc) + 0x1c) = *(undefined1 *)(param_1 + 0x14);
  *(undefined1 *)(*(int *)(iVar12 + 0xc) + 0x1d) = *(undefined1 *)(param_1 + 0x15);
  *(undefined1 *)(*(int *)(iVar12 + 0xc) + 0x1a) = *(undefined1 *)(param_1 + 0x16);
  *(undefined1 *)(*(int *)(iVar12 + 0xc) + 0x1b) = *(undefined1 *)(param_1 + 0x17);
  *(undefined1 *)(*(int *)(iVar12 + 0xc) + 0x20) = *(undefined1 *)(param_1 + 0x18);
  *(undefined1 *)(*(int *)(iVar12 + 0xc) + 0x21) = *(undefined1 *)(param_1 + 0x19);
  *(undefined1 *)(*(int *)(iVar12 + 0xc) + 0x22) = *(undefined1 *)(param_1 + 0x1a);
  *(undefined1 *)(*(int *)(iVar12 + 0xc) + 0x23) = *(undefined1 *)(param_1 + 0x1b);
  (*(code *)*_DAT_0001ffac)(iVar9,*(undefined4 *)(iVar12 + 0xc),uVar3,uVar4,0);
  uVar8 = *_DAT_0001ffb0;
  *(ushort *)(*(int *)(iVar12 + 0x30) + 2) = uVar8;
  if (0x7a < uVar8) {
    uVar8 = 0x7b;
  }
  *(ushort *)(*(int *)(iVar12 + 0x30) + 2) = uVar8;
  if ((*_DAT_0001ffb4 == 0) || (uVar8 = *(ushort *)(*_DAT_0001ffb4 + 4), 0xfa < uVar8 - 4)) {
    uVar8 = 0xfb;
  }
  else {
    uVar8 = uVar8 - 4;
  }
  *(ushort *)(*(int *)(iVar12 + 0x30) + 4) = uVar8;
  if (0x7a < uVar8) {
    uVar8 = 0x7b;
  }
  *(ushort *)(*(int *)(iVar12 + 0x30) + 4) = uVar8;
  *(undefined2 *)(*(int *)(iVar12 + 0x30) + 0xe) = *_DAT_0001ffb8;
  uVar11 = (uint)*(ushort *)(*(int *)(iVar12 + 0x30) + 4) << 3;
  if (_DAT_0001ffbc <= uVar11) {
    uVar11 = _DAT_0001ffbc;
  }
  *(short *)(*(int *)(iVar12 + 0x30) + 0x10) = (short)uVar11;
  *(undefined2 *)(*(int *)(iVar12 + 0x30) + 8) = 0x1b;
  *(undefined2 *)(*(int *)(iVar12 + 0x30) + 6) = 0x1b;
  *(undefined2 *)(*(int *)(iVar12 + 0x30) + 0x12) = 0x148;
  *(undefined2 *)(*(int *)(iVar12 + 0x30) + 0x14) = 0x148;
  iVar10 = *(int *)(iVar12 + 0x30);
  uVar8 = *(ushort *)(iVar10 + 4);
  if (*(ushort *)(iVar10 + 6) <= *(ushort *)(iVar10 + 4)) {
    uVar8 = *(ushort *)(iVar10 + 6);
  }
  *(ushort *)(iVar10 + 0xc) = uVar8;
  iVar10 = *(int *)(iVar12 + 0x30);
  uVar8 = *(ushort *)(iVar10 + 2);
  if (*(ushort *)(iVar10 + 8) <= *(ushort *)(iVar10 + 2)) {
    uVar8 = *(ushort *)(iVar10 + 8);
  }
  *(ushort *)(iVar10 + 10) = uVar8;
  iVar10 = *(int *)(iVar12 + 0x30);
  uVar8 = *(ushort *)(iVar10 + 0x14);
  if (*(ushort *)(iVar10 + 0xe) < *(ushort *)(iVar10 + 0x14)) {
    uVar8 = *(ushort *)(iVar10 + 0xe);
  }
  *(ushort *)(iVar10 + 0x16) = uVar8;
  iVar10 = *(int *)(iVar12 + 0x30);
  uVar8 = *(ushort *)(iVar10 + 0x10);
  if (*(ushort *)(iVar10 + 0x12) <= *(ushort *)(iVar10 + 0x10)) {
    uVar8 = *(ushort *)(iVar10 + 0x12);
  }
  *(ushort *)(iVar10 + 0x18) = uVar8;
  **(byte **)(iVar12 + 0x30) = **(byte **)(iVar12 + 0x30) | 1;
  if ((0x1b < *(ushort *)(*(int *)(iVar12 + 0x30) + 2)) ||
     (0x148 < *(ushort *)(*(int *)(iVar12 + 0x30) + 0xe))) {
    (*(code *)*_DAT_0001ffc0)(*(undefined4 *)(iVar9 + 0x10));
  }
  if (*(ushort *)(*(int *)(iVar12 + 0xc) + 0x20) < 2) {
    *(undefined2 *)(*(int *)(iVar12 + 0xc) + 0x20) = 2;
  }
  puVar6 = _DAT_0001ffc4;
  *(uint *)(iVar9 + 0x34) = (uint)*(ushort *)(*(int *)(iVar12 + 0xc) + 0x18) << 1;
  uVar7 = (*(code *)*puVar6)(*(undefined2 *)(*(int *)(iVar12 + 0xc) + 0x18));
  *(undefined1 *)(iVar12 + 0x22) = uVar7;
  *(undefined2 *)(iVar9 + 0x24) = 0;
  func_0x00025998(*(int *)(iVar12 + 4) + 2,_DAT_0001ffc8);
  uVar11 = (*(code *)*_DAT_0001ffd0)(_DAT_0001ffcc);
  uVar13 = (uVar11 & 0xf) + 1;
  if (uVar13 < 5) {
    uVar13 = (uVar11 & 0xf) + 6;
  }
  bVar1 = *(byte *)(*(int *)(iVar12 + 0xc) + 0x2a) & 0xe0;
  *(byte *)(*(int *)(iVar12 + 0xc) + 0x2a) = bVar1;
  *(byte *)(*(int *)(iVar12 + 0xc) + 0x2a) = bVar1 | (byte)uVar13;
  (*(code *)*_DAT_0001ffd4)(*(int *)(iVar12 + 4) + 7,*(int *)(iVar12 + 4) + 2);
  *(undefined1 *)(iVar12 + 0x19) = 0;
  *(undefined1 *)(iVar12 + 0x18) = 0;
  *(char *)(*(int *)(iVar12 + 0xc) + 0x27) = (char)uVar11;
  *(char *)(*(int *)(iVar12 + 0xc) + 0x28) = (char)(uVar11 >> 8);
  uVar7 = (*(code *)*_DAT_0001ffd0)(_DAT_0001ffcc);
  *(undefined1 *)(*(int *)(iVar12 + 0xc) + 0x29) = uVar7;
  *(undefined2 *)(iVar12 + 0x14) = 0;
  uVar13 = *(byte *)(iVar12 + 0x19) + uVar13;
  cVar2 = (char)uVar13;
  *(char *)(iVar12 + 0x19) = cVar2;
  if (0x24 < (uVar13 & 0xff)) {
    *(char *)(iVar12 + 0x19) = cVar2 + -0x25;
  }
  (*(code *)*_DAT_0001ffd8)(iVar9);
  (*(code *)*_DAT_0001ffdc)(_DAT_0001ffa0,1);
  iVar10 = _DAT_0001ffa0;
  iVar9 = *(int *)(*(int *)(*(int *)(_DAT_0001ffa0 + 0x28) + 0x10) + 0x110);
  *(byte *)(iVar9 + 0x1a) = *(byte *)(iVar9 + 0x1a) & 1;
  FUN_000d2ce2(iVar10,0xff);
  FUN_000d22c6(*(undefined4 *)(iVar10 + 0x28));
  return 0;
}
