// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// 名称：FUN_41595e2e
// 地址：0x41595e2e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41595e2e(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  return;
}
