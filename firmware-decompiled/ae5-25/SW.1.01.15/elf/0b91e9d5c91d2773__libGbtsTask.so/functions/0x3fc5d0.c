// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fc5d0
// 地址：0x3fc5d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fc5d0(void)

{
  _DAT_b57c0059 = _DAT_b57c0059 | 0x200000;
  thunk_EXT_FUN_b4031000();
  return;
}
