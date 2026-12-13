// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x24 处的操作。
// 名称：FUN_0009e888
// 地址：0x9e888
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009e888(undefined1 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[0x29] = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  return;
}
