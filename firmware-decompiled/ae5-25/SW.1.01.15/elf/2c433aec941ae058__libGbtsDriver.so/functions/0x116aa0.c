// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00116aa0
// 地址：0x116aa0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00116aa0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;

  if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
    uVar2 = 8;
  }
  else {
    uVar2 = 0x18;
  }
  *(undefined2 *)(&DAT_00058614 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) = uVar2;
  *(undefined4 *)(&DAT_000585f0 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) = param_2;
  iVar1 = FUN_000e6756();
  if (iVar1 != 1) {
    param_2 = 0x80;
  }
  *(undefined4 *)(&DAT_000585e0 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) = param_2;
  DAT_00058fba = 0x34;
  DAT_00058fb6 = 0x34;
  DAT_00058fbb = 7;
  return;
}
