// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0009b7a4
// 地址：0x9b7a4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0009b7a4(int param_1)

{
  char cVar1;

  *(undefined1 *)(param_1 + 0xe) = DAT_6496000e;
  *(undefined1 *)(param_1 + 0xf) = 1;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x12) = DAT_fc4c0020;
  cVar1 = DAT_6496000d;
  *(char *)(param_1 + 0x13) = DAT_6496000d;
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x14) = 0x10;
  }
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)(param_1 + 3) = 8;
  return;
}
