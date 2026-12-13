// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00116896
// 地址：0x116896
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

char FUN_00116896(uint param_1)

{
  char cVar1;

  cVar1 = '\x01';
  if (param_1 != 0) {
    cVar1 = '\x02';
    if ((param_1 & 1) != 0) {
      cVar1 = '\b';
    }
    if ((int)(param_1 << 0x1e) < 0) {
      cVar1 = cVar1 + '\x06';
    }
    if ((int)(param_1 << 0x1d) < 0) {
      cVar1 = cVar1 + '\x01';
    }
    if ((int)(param_1 << 0x1c) < 0) {
      cVar1 = cVar1 + '\x02';
    }
    if ((int)(param_1 << 0x1b) < 0) {
      cVar1 = cVar1 + '\x03';
    }
    if ((int)(param_1 << 0x1a) < 0) {
      cVar1 = cVar1 + '\x12';
    }
    if ((int)(param_1 << 0x19) < 0) {
      cVar1 = cVar1 + '\x01';
    }
  }
  return cVar1;
}
