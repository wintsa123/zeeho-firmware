// 功能：实现 rtw_os_xmit_complete：处理相关业务逻辑；调用 rtw_os_pkt_complete，根据条件分支处理，读写参数对象字段。
// 名称：rtw_os_xmit_complete
// 地址：0x79fcc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_xmit_complete(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0xcc) != 0) {
    rtw_os_pkt_complete();
  }
  *(undefined4 *)(param_2 + 0xcc) = 0;
  return;
}
