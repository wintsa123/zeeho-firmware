// 功能：功能未能确认；可见对 _rtw_skb_free 的调用。
// 名称：rtw_os_xmit_complete
// 地址：0x783fa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_os_xmit_complete(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0xcc) != 0) {
    _rtw_skb_free();
  }
  *(undefined4 *)(param_2 + 0xcc) = 0;
  return;
}
