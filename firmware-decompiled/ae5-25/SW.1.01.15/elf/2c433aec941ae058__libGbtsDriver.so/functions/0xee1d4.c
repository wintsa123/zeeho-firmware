// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ee1d4
// 地址：0xee1d4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000ee1d4(void)

{
                    /* WARNING: Read-only address (ram,0x0001b5d0) is written */
  uRam0001b5d0 = 0xf50d6011;
  (*(code *)0x725f636f)();
  (*(code *)0x121374)(0,0xfc08);
  return;
}
