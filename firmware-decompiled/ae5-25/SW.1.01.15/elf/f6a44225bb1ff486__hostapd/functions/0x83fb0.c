// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x644 处的操作。
// 名称：FUN_00083fb0
// 地址：0x83fb0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00083fb0(int param_1)

{
  FUN_00058578(*(undefined4 *)(param_1 + 0x644));
  *(undefined4 *)(param_1 + 0x644) = 0;
  return;
}
