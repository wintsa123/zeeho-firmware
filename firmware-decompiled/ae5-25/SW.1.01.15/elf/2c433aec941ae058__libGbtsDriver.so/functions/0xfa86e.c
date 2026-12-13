// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fa86e
// 地址：0xfa86e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000fa86e(int param_1)

{
  int iVar1;

  iVar1 = param_1 * 0xe8;
  *(undefined2 *)(iVar1 + _DAT_00000188 + 0x30) = 0;
  *(undefined2 *)(iVar1 + _DAT_00000188 + 0x3c) = 0;
  *(undefined2 *)(iVar1 + _DAT_00000188 + 0x68) = 0;
  *(undefined1 *)(iVar1 + _DAT_00000188 + 0x52) = 0;
  param_1 = param_1 * 0xc;
  (*(code *)0xc)(&DAT_00058020 + param_1);
  (*(code *)0xc)(&DAT_000580e0 + param_1);
  (*(code *)0xc)(&DAT_000581a0 + param_1);
  return 1;
}
