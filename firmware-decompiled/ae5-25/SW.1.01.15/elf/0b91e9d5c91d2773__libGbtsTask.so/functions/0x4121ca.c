// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004121ca
// 地址：0x4121ca
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004121ca(undefined2 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_10 [4];

  uVar1 = (*_DAT_79540001)(_DAT_0ad40011);
  (*_DAT_47b80001)(uVar1,param_1,param_2,(uVar1 & 0xfffffff) >> 0x1b,auStack_10,0);
  return;
}
