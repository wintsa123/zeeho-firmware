// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// 名称：FUN_0008b08c
// 地址：0x8b08c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008b08c(int param_1)

{
  FUN_0002de30(param_1);
  FUN_0002de30(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}
