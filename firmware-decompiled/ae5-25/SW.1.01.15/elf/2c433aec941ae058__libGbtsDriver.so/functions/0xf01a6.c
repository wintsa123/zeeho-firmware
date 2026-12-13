// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f01a6
// 地址：0xf01a6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000f01a6(void)

{
  thunk_EXT_FUN_100064e0();
  if (DAT_0005747c != 0) {
    (*(code *)0x5f726576)();
    DAT_0005747c = 0;
  }
  return;
}
