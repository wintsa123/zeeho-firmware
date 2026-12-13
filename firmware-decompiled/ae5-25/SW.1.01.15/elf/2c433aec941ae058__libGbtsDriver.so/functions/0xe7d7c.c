// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e7d7c
// 地址：0xe7d7c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000e7d7c(int param_1)

{
  byte bVar1;

  param_1 = param_1 * 0x28;
  bVar1 = *(byte *)(*(int *)(param_1 + 0x260) + 0x2b6);
  *(byte *)(*(int *)(param_1 + 0x260) + 0x2b6) = bVar1 & 0xfd;
  *(byte *)(*(int *)(param_1 + 0x260) + 0x2b6) = bVar1 & 0xfc;
  thunk_EXT_FUN_1001b0ea();
  *(undefined4 *)(param_1 + 0x260) = 0;
  (*(code *)0x5f726576)();
  thunk_EXT_FUN_1001b182();
  return;
}
