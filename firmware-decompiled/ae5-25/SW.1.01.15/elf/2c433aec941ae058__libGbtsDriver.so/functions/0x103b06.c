// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00103b06
// 地址：0x103b06
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00103b06(int param_1)

{
  char cVar1;

  cVar1 = *(char *)(param_1 + 0xa5);
  thunk_EXT_FUN_1005d7a2();
  if ((*(char *)(param_1 + 0xa5) != cVar1) && ((int)((uint)*(byte *)(param_1 + 0x10c) << 0x1b) < 0))
  {
    *(undefined1 *)(param_1 + 0x79) = 0xff;
  }
  return;
}
