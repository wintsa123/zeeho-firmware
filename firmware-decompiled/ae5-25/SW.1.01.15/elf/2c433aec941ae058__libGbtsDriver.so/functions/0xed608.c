// 功能：QCA6125 补丁 0x27f88，在 0x57c14 建立从 0 到 14 的顺序表，调用原初始化后把 0x1bd80 的 +10 与 +11 设为 4 和 3。
// 名称：FUN_000ed608
// 地址：0xed608
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x27f88 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000ed608(void)

{
  int iVar1;
  undefined1 *puVar2;

  puVar2 = _DAT_00027ff8;
  *_DAT_00027ff8 = 0;
  puVar2[1] = 1;
  puVar2[2] = 2;
  puVar2[3] = 3;
  puVar2[4] = 4;
  puVar2[5] = 5;
  puVar2[6] = 6;
  puVar2[7] = 7;
  puVar2[8] = 8;
  puVar2[9] = 9;
  puVar2[10] = 10;
  puVar2[0xb] = 0xb;
  puVar2[0xc] = 0xc;
  puVar2[0xd] = 0xd;
  puVar2[0xe] = 0xe;
  func_0x00055620();
  iVar1 = _DAT_00027fec;
  *(undefined1 *)(_DAT_00027fec + 10) = 4;
  *(undefined1 *)(iVar1 + 0xb) = 3;
  return 1;
}
