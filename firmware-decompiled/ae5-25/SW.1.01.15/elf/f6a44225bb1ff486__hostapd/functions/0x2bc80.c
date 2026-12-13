// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0002bc80
// 地址：0x2bc80
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002bc80(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  }
  return;
}
