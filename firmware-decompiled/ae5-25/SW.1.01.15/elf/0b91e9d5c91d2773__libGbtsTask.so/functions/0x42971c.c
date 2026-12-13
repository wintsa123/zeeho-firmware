// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0042971c
// 地址：0x42971c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0042971c(int param_1)

{
  if (*(ushort *)(&DAT_78080009 + param_1 * 0x10) < _DAT_7808000b) {
    return 0;
  }
  return 1;
}
