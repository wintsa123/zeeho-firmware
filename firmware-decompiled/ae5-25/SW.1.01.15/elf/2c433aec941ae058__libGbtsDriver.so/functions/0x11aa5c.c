// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0011aa5c
// 地址：0x11aa5c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

char FUN_0011aa5c(uint param_1)

{
  char cVar1;

  cVar1 = '\0';
  if (param_1 == 0) {
    return -1;
  }
  while (param_1 = param_1 >> 1, param_1 != 0) {
    cVar1 = cVar1 + '\x01';
  }
  return cVar1;
}
