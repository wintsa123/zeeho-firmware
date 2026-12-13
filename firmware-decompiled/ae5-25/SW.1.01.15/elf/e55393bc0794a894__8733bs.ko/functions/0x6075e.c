// 功能：将调用转交给 hal_btcoex_SetHciVersion，不传入参数。
// 名称：rtw_btcoex_SetHciVersion
// 地址：0x6075e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_SetHciVersion(void)

{
  hal_btcoex_SetHciVersion();
  return;
}
