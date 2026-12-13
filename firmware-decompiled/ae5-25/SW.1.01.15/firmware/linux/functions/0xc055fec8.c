// 功能：功能未能确认；可见对 gotoxy、set_translate 的调用。
// 名称：restore_cur
// 地址：0xc055fec8
// 组件：Linux
// 反编译器：Ghidra 12.2

void restore_cur(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;

  iVar2 = gotoxy(param_1,*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8));
  uVar5 = (uint)*(byte *)(param_1 + 0x17a);
  uVar6 = (*(byte *)(param_1 + 0x178) & 3) >> 1;
  uVar3 = *(uint *)(iVar2 + 0x178);
  *(undefined1 *)(param_1 + 0xdf) = *(undefined1 *)(param_1 + 0xe0);
  *(undefined1 *)(param_1 + 0x1d8) = *(undefined1 *)(param_1 + 0x1da);
  *(ushort *)(param_1 + 0x178) =
       (ushort)uVar6 | (ushort)(((uVar3 & 0x1ffff) >> 0xf) << 9) |
       (ushort)(((uVar5 & 3) >> 1) << 0xb) | (ushort)(((uVar5 & 7) >> 2) << 0xc) |
       (ushort)(((uVar5 & 0xf) >> 3) << 0xd) | (ushort)(((uVar5 & 0x1f) >> 4) << 0xe) |
       *(ushort *)(param_1 + 0x178) & 0x81fe;
  uVar1 = *(undefined1 *)(param_1 + 0x1da);
  if (uVar6 != 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x1db);
  }
  *(undefined1 *)(param_1 + 0x1d9) = *(undefined1 *)(param_1 + 0x1db);
  uVar4 = set_translate(uVar1,param_1);
  *(undefined4 *)(param_1 + 0x1d4) = uVar4;
  update_attr(param_1);
  *(byte *)(param_1 + 0x17a) = *(byte *)(param_1 + 0x17a) & 0xbf;
  return;
}
