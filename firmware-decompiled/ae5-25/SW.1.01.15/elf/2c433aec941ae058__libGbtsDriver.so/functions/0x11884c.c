// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0011884c
// 地址：0x11884c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0011884c(void)

{
  if ((ushort)DAT_00058f60 < DAT_00057812) {
    return 0;
  }
  return 1;
}
