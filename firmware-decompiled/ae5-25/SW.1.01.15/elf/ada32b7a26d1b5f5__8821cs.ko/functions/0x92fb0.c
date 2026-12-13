// 功能：通过表中偏移 0x458c 处的函数指针转发调用。
// 名称：rtw_hal_free_xmit_priv
// 地址：0x92fb0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_free_xmit_priv(int param_1)

{
  (**(code **)(param_1 + 0x458c))();
  return;
}
