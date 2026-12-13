// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f929a
// 地址：0x3f929a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f929a(int param_1)

{
  byte bVar1;

  param_1 = param_1 * 0x28;
  bVar1 = *(byte *)(*(int *)(&DAT_3c480000 + param_1) + 0x2b6);
  *(byte *)(*(int *)(&DAT_3c480000 + param_1) + 0x2b6) = bVar1 & 0xfd;
  *(byte *)(*(int *)(&DAT_3c480000 + param_1) + 0x2b6) = bVar1 & 0xfc;
  thunk_EXT_FUN_b4031000();
  *(undefined4 *)(&DAT_3c480000 + param_1) = 0;
  (*_DAT_3c480000)();
  thunk_EXT_FUN_b4031000();
  return;
}
