// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x14 处的操作。
// 名称：FUN_0002d35c
// 地址：0x2d35c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002d35c(int param_1,undefined2 param_2)

{
  if (param_1 != 0) {
    *(undefined2 *)(param_1 + 0x14) = param_2;
  }
  return;
}
