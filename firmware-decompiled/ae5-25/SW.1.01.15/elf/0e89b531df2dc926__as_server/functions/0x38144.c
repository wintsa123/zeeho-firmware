// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x30 处的操作。
// 名称：FUN_00038144
// 地址：0x38144
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00038144(int param_1)

{
  *(int *)(param_1 + 0xc) = param_1 + 4;
  *(int *)(param_1 + 0x1c) = param_1 + 0x14;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  return;
}
