// 功能：功能未能确认；可见调用方 entry_08033530。
// 名称：FUN_08011ae0
// 地址：0x8011ae0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08011ae0(int param_1,uint param_2)

{
  *(int *)((param_2 >> 0xc) + param_1) = 1 << ((param_2 & 0x7ff) >> 6);
  return;
}
