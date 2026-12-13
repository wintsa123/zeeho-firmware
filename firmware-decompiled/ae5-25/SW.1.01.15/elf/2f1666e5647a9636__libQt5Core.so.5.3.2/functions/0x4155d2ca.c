// 功能：功能未能确认；可见将 0x20 写入 param_1 偏移 3 处的操作。
// 名称：FUN_4155d2ca
// 地址：0x4155d2ca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155d2ca(undefined4 *param_1)

{
  param_1[2] = 0;
  *param_1 = 6;
  param_1[1] = 0;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 3) = 0x20;
  param_1[4] = 1;
  param_1[5] = 0;
  return;
}
