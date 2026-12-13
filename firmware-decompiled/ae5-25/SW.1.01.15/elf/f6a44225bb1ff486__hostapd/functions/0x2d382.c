// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x5f8 处的操作。
// 名称：FUN_0002d382
// 地址：0x2d382
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002d382(int param_1,undefined1 param_2)

{
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0x5f8) = param_2;
  }
  return;
}
