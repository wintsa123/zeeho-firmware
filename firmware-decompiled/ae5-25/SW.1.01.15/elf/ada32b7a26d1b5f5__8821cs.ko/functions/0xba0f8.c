// 功能：通过表中偏移 0x218 处的函数指针转发调用。
// 名称：rtw_halmac_led_switch
// 地址：0xba0f8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_halmac_led_switch(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x218))();
  return;
}
