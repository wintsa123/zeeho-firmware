// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00427df6
// 地址：0x427df6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00427df6(void)

{
  thunk_EXT_FUN_b403100a(0x8d130001,0x8d130001);
  (*_DAT_8d2c0001)(0x53f00005,0x8d0c000c);
  DAT_8d2c0012 = FUN_00410026(0x8d0c000c);
  return;
}
