// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00427d30
// 地址：0x427d30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00427d30(int param_1)

{
  thunk_EXT_FUN_b4031004();
  *(undefined1 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + -0x55fbffb2) = 0;
  *(undefined1 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + -0x55fbffaf) = 0xff;
  FUN_00416154(param_1 + 0x124);
  return;
}
