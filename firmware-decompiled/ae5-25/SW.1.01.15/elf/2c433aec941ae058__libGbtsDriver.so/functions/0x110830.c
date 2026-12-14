// 功能：QCA6125 补丁 0x4b1b0，在原处理前保存 +0x160 与共享计数，按状态位将移位后的字段合并入 +0x2a4，并调用 0x52854。
// 名称：FUN_00110830
// 地址：0x110830
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4b1b0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00110830(int *param_1)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  ushort uVar4;

  bVar1 = *(byte *)(*param_1 + 0x160);
  bVar2 = *(byte *)(_DAT_0004b314 + 0x11);
  func_0x00056370(param_1);
  piVar3 = _DAT_0004b31c;
  if (((int)((uint)*(ushort *)(_DAT_0004b318 + 0x10) << 0x1d) < 0) && (bVar2 < bVar1)) {
    uVar4 = *(ushort *)(*param_1 + 0x2a4) & 0xfffc;
    *(ushort *)(*param_1 + 0x2a4) = uVar4;
    *(ushort *)(*param_1 + 0x2a4) = uVar4 | *(byte *)(*piVar3 + 0x2ac) >> 1;
  }
  FUN_00117ed4(*param_1);
  return;
}
