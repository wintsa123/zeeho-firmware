// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004102f4
// 地址：0x4102f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_004102f4(int param_1)

{
  thunk_EXT_FUN_b4031006();
  *(byte *)(param_1 + 0x290) = *(byte *)(param_1 + 0x290) & 0xf7;
  return;
}
