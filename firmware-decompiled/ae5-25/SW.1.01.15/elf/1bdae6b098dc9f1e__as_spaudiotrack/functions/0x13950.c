// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2c 处的操作。
// 名称：FUN_00013950
// 地址：0x13950
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

void FUN_00013950(int param_1)

{
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x2d) = *(undefined1 *)(param_1 + 0x60);
  return;
}
