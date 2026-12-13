// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0002bd0c
// 地址：0x2bd0c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002bd0c(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x2a4) = *(int *)(param_1 + 0x2a4) + 1;
  }
  return;
}
