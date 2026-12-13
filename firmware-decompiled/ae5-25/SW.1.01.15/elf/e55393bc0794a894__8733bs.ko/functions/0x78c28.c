// 功能：功能未能确认；可见对 _rtw_skb_free 的调用。
// 名称：rtw_os_recvbuf_resource_free
// 地址：0x78c28
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_os_recvbuf_resource_free(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x2c) == 0) {
    return 1;
  }
  _rtw_skb_free();
  return 1;
}
