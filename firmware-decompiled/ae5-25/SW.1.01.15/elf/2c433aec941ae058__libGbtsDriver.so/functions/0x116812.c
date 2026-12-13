// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00116812
// 地址：0x116812
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00116812(int param_1)

{
  thunk_EXT_FUN_10042258();
  (&DAT_00058625)[(uint)*(byte *)(param_1 + 0x1f2) * 0x50] = 0;
  (&DAT_00058628)[(uint)*(byte *)(param_1 + 0x1f2) * 0x50] = 0xff;
  FUN_00104c36(param_1 + 0x124);
  return;
}
