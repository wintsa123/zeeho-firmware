// 功能：清除 IMU 校准标志 0x20007892，并置位 0x200077cc。
// 名称：FUN_08034c34
// 地址：0x8034c34
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08034c34(void)

{
  DAT_20007892 = 0;
  DAT_200077cc = 1;
  return;
}
