// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040575c
// 地址：0x40575c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040575c(void)

{
  thunk_EXT_FUN_b4031000();
  if ((int)((_DAT_c6e00025 & 0xffc00000) << 8) < 0) {
    _DAT_00800034 = (uint)*(ushort *)((uint)DAT_025a0001 * 2 + -0x353fff23);
  }
  return;
}
