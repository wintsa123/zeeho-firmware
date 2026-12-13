// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00115442
// 地址：0x115442
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_00115442(int param_1)

{
  int iVar1;
  byte extraout_r1;

  if (*(int *)(param_1 + 4) == 0) {
    return 0xff;
  }
  iVar1 = *(int *)(param_1 + 0x14) * 0x18 + param_1;
  if ((*(char *)(iVar1 + 0x18) == '\0') && (*(uint *)(iVar1 + 0x2c) < 0x93)) {
    *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) + 1;
    return *(uint *)(param_1 + 0x14) & 0xff;
  }
  *(undefined4 *)(iVar1 + 0x2c) = 1;
  thunk_EXT_FUN_100b854e(*(int *)(param_1 + 0x14) + 1,*(undefined4 *)(param_1 + 4));
  *(uint *)(param_1 + 0x14) = (uint)extraout_r1;
  return (uint)extraout_r1;
}
