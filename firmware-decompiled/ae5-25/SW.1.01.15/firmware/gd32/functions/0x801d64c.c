// 功能：初始化 RS485 三段回调表的起止地址，分别覆盖 0x805be64 至 0x805be74、0x805be74 至 0x805becc 和 0x805becc 至 0x805bf54，结束地址不含在内。
// 名称：FUN_0801d64c
// 地址：0x801d64c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801d64c(void)

{
  _DAT_2000167c = &DAT_0805be64;
  _DAT_20001554 = &LAB_0805be74;
  _DAT_20001680 = 0x200006b8;
  _DAT_20001684 = 0x200006bc;
  _DAT_20001688 = &LAB_0805be74;
  _DAT_20001558 = &DAT_0805becc;
  _DAT_2000168c = 0x200006c0;
  _DAT_20001690 = &DAT_0805becc;
  _DAT_2000155c = &DAT_0805bf54;
  return;
}
