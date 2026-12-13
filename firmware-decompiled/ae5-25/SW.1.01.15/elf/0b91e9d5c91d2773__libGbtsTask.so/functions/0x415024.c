// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00415024
// 地址：0x415024
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00415024(int param_1)

{
  char cVar1;

  cVar1 = *(char *)(param_1 + 0xa5);
  thunk_EXT_FUN_b4031004();
  if ((*(char *)(param_1 + 0xa5) != cVar1) && ((int)((uint)*(byte *)(param_1 + 0x10c) << 0x1b) < 0))
  {
    *(undefined1 *)(param_1 + 0x79) = 0xff;
  }
  return;
}
