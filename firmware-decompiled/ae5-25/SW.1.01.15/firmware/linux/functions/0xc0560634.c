// 功能：重置 terminal。
// 名称：reset_terminal
// 地址：0xc0560634
// 组件：Linux
// 反编译器：Ghidra 12.2

void reset_terminal(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(byte *)(param_1 + 0x17a) = *(byte *)(param_1 + 0x17a) & 0xdf;
  uVar1 = set_translate(0,param_1);
  uVar2 = DAT_c081e800;
  *(undefined1 *)(param_1 + 0x17c) = 0;
  *(uint *)(param_1 + 0x178) =
       (uVar2 & 1) << 7 | 0x4000040 | *(uint *)(param_1 + 0x178) & 0xf8bffe02;
  *(undefined4 *)(param_1 + 0x1d4) = uVar1;
  *(undefined2 *)(param_1 + 0x1d8) = 0x100;
  vt_reset_keyboard(*(undefined2 *)(param_1 + 0xa8));
  *(undefined4 *)(param_1 + 0xe4) = 2;
  *(undefined2 *)(param_1 + 0xe8) = *(undefined2 *)(param_1 + 0xea);
  *(undefined1 *)(param_1 + 0xdf) = *(undefined1 *)(param_1 + 0xde);
  *(byte *)(param_1 + 0x179) = *(byte *)(param_1 + 0x179) & 0x81 | 2;
  update_attr(param_1);
  *(undefined4 *)(param_1 + 0x1e0) = 0x2ee;
  *(undefined4 *)(param_1 + 0x1e4) = 0xc;
  *(undefined4 *)(param_1 + 0x1a0) = 0x1010101;
  *(undefined2 *)(param_1 + 0x1e8) = 200;
  *(undefined4 *)(param_1 + 0x19c) = 0x1010101;
  *(undefined4 *)(param_1 + 0x198) = 0x1010101;
  *(undefined4 *)(param_1 + 400) = 0x1010101;
  *(undefined4 *)(param_1 + 0x194) = 0x1010101;
  *(undefined4 *)(param_1 + 0x188) = 0x1010101;
  *(undefined4 *)(param_1 + 0x18c) = 0x1010101;
  *(undefined4 *)(param_1 + 0x184) = 0x1010101;
  gotoxy(param_1,0,0);
  uVar2 = (uint)*(byte *)(param_1 + 0x179);
  *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined1 *)(param_1 + 0xe0) = *(undefined1 *)(param_1 + 0xdf);
  *(uint *)(param_1 + 0x178) =
       (*(byte *)(param_1 + 0x178) & 1) << 1 | ((uVar2 & 7) >> 1) << 0xf |
       ((uVar2 & 0xf) >> 3) << 0x11 | ((uVar2 & 0x1f) >> 4) << 0x12 | ((uVar2 & 0x3f) >> 5) << 0x13
       | ((uVar2 & 0x7f) >> 6) << 0x14 | *(uint *)(param_1 + 0x178) & 0xffe07ffd;
  *(undefined2 *)(param_1 + 0x1da) = *(undefined2 *)(param_1 + 0x1d8);
  if (param_2 == 0) {
    return;
  }
  csi_J(param_1,2,*(undefined4 *)(param_1 + 0xec),param_4);
  return;
}
