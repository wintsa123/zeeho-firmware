// 功能：功能未能确认；通过 &DAT_000045ac + param_1 处的函数指针间接调用。
// 名称：rtw_hal_init_recv_priv
// 地址：0x92fbc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_init_recv_priv(int param_1)

{
  (**(code **)(&DAT_000045ac + param_1))();
  return;
}
