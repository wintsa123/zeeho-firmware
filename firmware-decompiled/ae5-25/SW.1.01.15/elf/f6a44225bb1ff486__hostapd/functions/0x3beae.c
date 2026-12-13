// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x3c 处的操作。
// 名称：FUN_0003beae
// 地址：0x3beae
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003beae(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  *(undefined4 *)(param_1 + 0x40) = param_3;
  return;
}
