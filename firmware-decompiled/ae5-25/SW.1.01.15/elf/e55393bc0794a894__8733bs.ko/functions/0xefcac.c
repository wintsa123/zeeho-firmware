// 功能：功能未能确认；可见对 halrf_rfk_power_save_8733b 的调用。
// 名称：halrf_rfk_power_save
// 地址：0xefcac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_rfk_power_save(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0x1000000) {
    halrf_rfk_power_save_8733b();
  }
  return;
}
