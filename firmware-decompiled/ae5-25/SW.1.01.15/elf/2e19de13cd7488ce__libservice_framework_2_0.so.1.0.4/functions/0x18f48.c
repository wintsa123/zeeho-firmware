// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1c 处的操作。
// 名称：FUN_00018f48
// 地址：0x18f48
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

int FUN_00018f48(int param_1)

{
  FUN_000170b4();
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(int *)(param_1 + 0x24) = param_1 + 0x1c;
  *(int *)(param_1 + 0x28) = param_1 + 0x1c;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return param_1;
}
