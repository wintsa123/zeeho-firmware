// 功能：将调用转交给 rtc_handle_legacy_irq。
// 名称：rtc_aie_update_irq
// 地址：0xc05ea518
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtc_aie_update_irq(undefined4 param_1)

{
  rtc_handle_legacy_irq(param_1,1,0x20);
  return;
}
