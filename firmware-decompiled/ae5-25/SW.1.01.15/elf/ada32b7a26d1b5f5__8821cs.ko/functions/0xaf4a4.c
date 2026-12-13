// 功能：功能未能确认；可见对 _rtw_init_listhead 的调用。
// 名称：sdio_initrecvbuf
// 地址：0xaf4a4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 sdio_initrecvbuf(int param_1,undefined4 param_2)

{
  _rtw_init_listhead();
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return 1;
}
