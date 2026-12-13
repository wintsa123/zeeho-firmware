// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000aab14
// 地址：0xaab14
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000aab14(int param_1)

{
  char cVar1;

  *(undefined1 *)(param_1 + 0xe) = DAT_65ae000e;
  *(undefined1 *)(param_1 + 0xf) = 1;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x12) = DAT_b5100020;
  cVar1 = DAT_65ae000d;
  *(char *)(param_1 + 0x13) = DAT_65ae000d;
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
