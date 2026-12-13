// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00110830
// 地址：0x110830
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00110830(int *param_1)

{
  byte bVar1;
  ushort uVar2;

  bVar1 = *(byte *)(*param_1 + 0x160);
  thunk_EXT_FUN_1002d7f8(param_1);
  if (((int)((uint)_DAT_0000062c << 0x1d) < 0) && (0xe0 < bVar1)) {
    uVar2 = *(ushort *)(*param_1 + 0x2a4) & 0xfffc;
    *(ushort *)(*param_1 + 0x2a4) = uVar2;
    *(ushort *)(*param_1 + 0x2a4) = uVar2 | *(byte *)(_DAT_0000059c + 0x2ac) >> 1;
  }
  FUN_00117ed4(*param_1);
  return;
}
