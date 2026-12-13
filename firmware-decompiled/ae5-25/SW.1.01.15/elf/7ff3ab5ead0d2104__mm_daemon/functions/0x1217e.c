// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_0001217e
// 地址：0x1217e
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_0001217e(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(int *)(param_1 + 8) = param_1;
  *(int *)(param_1 + 0xc) = param_1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
