// 功能：将调用转交给 _rtw_memcpy。
// 名称：hal_btcoex_RecordPwrMode
// 地址：0xa97ec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_RecordPwrMode(void)

{
  _rtw_memcpy(0x1cb78c);
  return;
}
