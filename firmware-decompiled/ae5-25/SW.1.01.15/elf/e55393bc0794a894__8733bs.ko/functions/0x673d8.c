// 功能：将调用转交给 napi_gro_receive，不传入参数。
// 名称：_rtw_napi_gro_receive
// 地址：0x673d8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_napi_gro_receive(void)

{
  napi_gro_receive();
  return;
}
