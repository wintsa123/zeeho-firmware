// 功能：功能未能确认；可见对 rtw_pm_set_lps 的调用。
// 名称：FUN_00086eba
// 地址：0x86eba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_00086eba(int param_1)

{
  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xd98) = 0;
  rtw_pm_set_lps(param_1,*(undefined1 *)(param_1 + 0x2a8e));
  FUN_00086e14(param_1,*(undefined1 *)(param_1 + 0x2e60));
  return;
}
