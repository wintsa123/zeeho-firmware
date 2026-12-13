// 功能：将调用转交给 is_miracast_enabled，不传入参数。
// 名称：_rtw_mi_check_miracast_enabled
// 地址：0x3c3ea
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_mi_check_miracast_enabled(void)

{
  is_miracast_enabled();
  return;
}
