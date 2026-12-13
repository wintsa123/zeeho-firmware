// 功能：功能未能确认；可见对 _halrf_tssi_set_powerlevel_8733b 的调用。
// 名称：halrf_tssi_set_power_offset
// 地址：0xf0ec0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_tssi_set_power_offset(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
    _halrf_tssi_set_powerlevel_8733b();
  }
  return;
}
