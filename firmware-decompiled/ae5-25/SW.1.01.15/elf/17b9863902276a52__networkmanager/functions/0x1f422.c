// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// 名称：FUN_0001f422
// 地址：0x1f422
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_0001f422(int *param_1)

{
  *param_1 = (int)(param_1 + 2);
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[6] = (int)(param_1 + 8);
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0xc] = 5;
  return;
}
