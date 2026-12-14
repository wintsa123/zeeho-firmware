// 功能：清除 0x2000e65e 和 0x2000e65d 两个状态并置位 0x20000599。
// 名称：FUN_08043b6c
// 地址：0x8043b6c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08043b6c(void)

{
  DAT_2000e65e = 0;
  DAT_2000e65d = 0;
  DAT_20000599 = 1;
  return;
}
