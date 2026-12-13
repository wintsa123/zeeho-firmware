// 功能：功能未能确认；可见对 halrf_rfk_power_save、halrf_do_tssi_8733b 的调用。
// 名称：halrf_do_tssi
// 地址：0xf0e0e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_do_tssi(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0x1000000) {
    halrf_rfk_power_save(param_1,0);
    halrf_do_tssi_8733b(param_1);
    halrf_rfk_power_save(param_1,1);
    return;
  }
  return;
}
