// 功能：功能未能确认；可见对 dbg_rtw_skb_free 的调用。
// 名称：rtw_os_recvbuf_resource_free
// 地址：0x7a8c8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_os_recvbuf_resource_free(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_2 + 0x2c) == 0) {
    return 1;
  }
  dbg_rtw_skb_free(*(int *)(param_2 + 0x2c),2,"rtw_os_recvbuf_resource_free",0x14b,param_4);
  return 1;
}
