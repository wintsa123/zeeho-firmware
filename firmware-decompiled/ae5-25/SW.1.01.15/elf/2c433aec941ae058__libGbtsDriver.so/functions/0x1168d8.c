// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001168d8
// 地址：0x1168d8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_001168d8(void)

{
  thunk_EXT_FUN_100baa82(&DAT_00058d13,0x106ec);
  (*(code *)0x121060)(&DAT_00058d18,&DAT_00058d13);
  DAT_00058d3d = FUN_000feb08(&DAT_00058d13);
  return;
}
