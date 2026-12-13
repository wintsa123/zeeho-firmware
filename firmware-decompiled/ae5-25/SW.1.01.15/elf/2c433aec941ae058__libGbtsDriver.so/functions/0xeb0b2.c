// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000eb0b2
// 地址：0xeb0b2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000eb0b2(void)

{
                    /* WARNING: Read-only address (ram,0x0001b5d0) is written */
  uRam0001b5d0 = 0xf52d6011;
  thunk_EXT_FUN_1000db32();
  return;
}
