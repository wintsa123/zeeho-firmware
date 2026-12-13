// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040bd8c
// 地址：0x40bd8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040bd8c(int param_1)

{
  int iVar1;

  iVar1 = param_1 * 0xe8;
  *(undefined2 *)(iVar1 + _DAT_01880001 + 0x30) = 0;
  *(undefined2 *)(iVar1 + _DAT_01880001 + 0x3c) = 0;
  *(undefined2 *)(iVar1 + _DAT_01880001 + 0x68) = 0;
  *(undefined1 *)(iVar1 + _DAT_01880001 + 0x52) = 0;
  param_1 = param_1 * 0xc;
  (*_DAT_17980005)(&DAT_80200000 + param_1);
  (*_DAT_17980005)(param_1 + -0x7f1fffff);
  (*_DAT_17980005)(param_1 + -0x7e5ffffb);
  return 1;
}
