// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00118030
// 地址：0x118030
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00118030(int param_1)

{
  short sVar1;
  undefined1 uVar2;
  short sVar3;
  int local_28;

  if ((DAT_00057808 << 0x1c < 0) &&
     ((*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0xff,0x34), local_28 != 0)) {
    sVar3 = _DAT_0005855c + (ushort)*(byte *)(param_1 + 0x20c);
    sVar1 = DAT_00058558 + DAT_0005855a;
    *(undefined1 *)(local_28 + 2) = 0x8d;
    *(undefined1 *)(local_28 + 3) = 3;
    *(undefined1 *)(local_28 + 4) = 0;
    *(undefined1 *)(local_28 + 5) = 0x30;
    thunk_EXT_FUN_100baa98(local_28 + 6,param_1 + 0x180);
    *(undefined1 *)(local_28 + 0xc) = *(undefined1 *)(param_1 + 0x1f2);
    *(undefined1 *)(local_28 + 0xd) = *(undefined1 *)(param_1 + 499);
    *(undefined *)(local_28 + 0xe) = (&DAT_00058f6c)[(uint)*(byte *)(param_1 + 0x2b5) * 0x10];
    *(undefined *)(local_28 + 0xf) = (&DAT_00058f6d)[(uint)*(byte *)(param_1 + 0x2b5) * 0x10];
    *(undefined *)(local_28 + 0x10) = (&DAT_00058f6e)[(uint)*(byte *)(param_1 + 0x2b5) * 0x10];
    *(undefined *)(local_28 + 0x11) = (&DAT_00058f6f)[(uint)*(byte *)(param_1 + 0x2b5) * 0x10];
    *(undefined1 *)(local_28 + 0x12) = *(undefined1 *)(param_1 + 0x105);
    uVar2 = (*(code *)0x6400656d)(*(undefined4 *)(param_1 + 0xd0));
    *(undefined1 *)(local_28 + 0x13) = uVar2;
    *(undefined1 *)(local_28 + 0x14) = DAT_00057c6c;
    *(undefined *)(local_28 + 0x15) = (&DAT_00058f78)[(uint)*(byte *)(param_1 + 0x2b5) * 0x10];
    *(undefined *)(local_28 + 0x16) = (&DAT_00058f79)[(uint)*(byte *)(param_1 + 0x2b5) * 0x10];
    *(undefined *)(local_28 + 0x17) = (&DAT_00058f70)[(uint)*(byte *)(param_1 + 0x2b5) * 0x10];
    *(undefined *)(local_28 + 0x18) = (&DAT_00058f71)[(uint)*(byte *)(param_1 + 0x2b5) * 0x10];
    *(undefined1 *)(local_28 + 0x19) = *(undefined1 *)(param_1 + 0x20e);
    *(undefined1 *)(local_28 + 0x1a) = *(undefined1 *)(param_1 + 0x20f);
    *(undefined1 *)(local_28 + 0x1b) = DAT_00058540;
    *(undefined1 *)(local_28 + 0x1c) = 0x60;
    *(undefined1 *)(local_28 + 0x1d) = 0x6b;
    *(undefined1 *)(local_28 + 0x1e) = 0x12;
    *(short *)(local_28 + 0x1f) = sVar3;
    *(short *)(local_28 + 0x21) = sVar1;
    *(undefined1 *)(local_28 + 0x23) = DAT_0005854c;
    *(undefined1 *)(local_28 + 0x24) = 6;
    *(undefined1 *)(local_28 + 0x25) = 0xb3;
    *(undefined1 *)(local_28 + 0x26) = 99;
    *(undefined1 *)(local_28 + 0x27) = DAT_00058550;
    *(undefined1 *)(local_28 + 0x28) = 5;
    *(undefined1 *)(local_28 + 0x29) = 0x97;
    *(undefined1 *)(local_28 + 0x2a) = 4;
    *(undefined1 *)(local_28 + 0x2b) = 0x2a;
    *(undefined1 *)(local_28 + 0x2c) = 0x46;
    *(undefined1 *)(local_28 + 0x2d) = 1;
    *(undefined1 *)(local_28 + 0x2e) = 0x21;
    *(undefined1 *)(local_28 + 0x2f) = *(undefined1 *)(param_1 + 0x208);
    *(undefined1 *)(local_28 + 0x30) = *(undefined1 *)(param_1 + 0x209);
    *(undefined1 *)(local_28 + 0x31) = *(undefined1 *)(param_1 + 0x20a);
    *(undefined1 *)(local_28 + 0x32) = *(undefined1 *)(param_1 + 0x20b);
    *(undefined1 *)(local_28 + 0x33) = DAT_00058560;
    *(undefined1 *)(local_28 + 0x35) = 0x12;
    *(undefined1 *)(local_28 + 0x34) = 0;
    (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(local_28);
  }
  return;
}
