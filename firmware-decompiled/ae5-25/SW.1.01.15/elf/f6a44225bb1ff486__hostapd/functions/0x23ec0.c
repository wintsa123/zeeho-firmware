// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x578 处的操作。
// 名称：FUN_00023ec0
// 地址：0x23ec0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00023ec0(int param_1)

{
  if (*(int *)(param_1 + 0x578) != 0) {
    FUN_00072618();
    *(undefined4 *)(param_1 + 0x578) = 0;
  }
  FUN_0006f88c(*(undefined4 *)(param_1 + 0x554));
  *(undefined4 *)(param_1 + 0x554) = 0;
  return;
}
