// 功能：实现 rtw_os_xmit_complete：处理相关业务逻辑；调用 _rtw_skb_free，根据条件分支处理，读写参数对象字段。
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
