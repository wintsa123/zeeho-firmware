// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x29c 处的操作。
// 名称：FUN_0002abf4
// 地址：0x2abf4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002abf4(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x29c) = 0;
  }
  return;
}
