// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// 名称：FUN_0001934c
// 地址：0x1934c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_0001934c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000194a0_1_0002e094;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}
