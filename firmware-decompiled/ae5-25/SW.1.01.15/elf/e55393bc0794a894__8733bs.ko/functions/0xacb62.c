// 功能：将调用转交给 _rtw_down_sema。
// 名称：_rtw_sdio_free_xmitbuf_sema_down
// 地址：0xacb62
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_sdio_free_xmitbuf_sema_down(int param_1)

{
  _rtw_down_sema(param_1 + 0xa4);
  return;
}
