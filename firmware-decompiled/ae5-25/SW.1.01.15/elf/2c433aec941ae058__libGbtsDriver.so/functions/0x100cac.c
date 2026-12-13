// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00100cac
// 地址：0x100cac
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100cac(undefined2 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_10 [4];

  uVar1 = (*(code *)&SUB_705f6700)(_DAT_00000ae4);
  (*(code *)0x5467734d)(uVar1,param_1,param_2,(uVar1 & 0xfffffff) >> 0x1b,auStack_10,0);
  return;
}
