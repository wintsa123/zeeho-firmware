// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// 名称：FUN_00017f94
// 地址：0x17f94
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_00017f94(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00018250_1_0002e050;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}
