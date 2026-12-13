// 功能：将调用转交给 _rtw_free_cmd_priv，不传入参数。
// 名称：rtw_free_cmd_priv
// 地址：0x102d2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_free_cmd_priv(void)

{
  _rtw_free_cmd_priv();
  return;
}
