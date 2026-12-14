// 功能：实现 rtw_os_recv_indicate_pkt：查询、读取或获取所需数据；调用 nat25_handle_frame、eth_type_trans、rtw_rx_dbg_monitor_ip_statistic、FUN_0007a514、skb_queue_tail，使用字符串 "rtw_os_recv_indicate_pkt"，并访问全局量 LAB_0007ab06，根据条件分支处理。
// 名称：rtw_os_recv_indicate_pkt
// 地址：0x7aa76
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_recv_indicate_pkt(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;

  if (param_2 == 0) {
    return;
  }
  if (((*(uint *)(param_1 + 0x18) & 0x28) != 0) &&
     (*(int *)(*(int *)(param_1 + 0x46a4) + 0x1f0) != 0)) {
    nat25_handle_frame();
  }
  uVar2 = eth_type_trans(param_2,*(undefined4 *)(param_1 + 0x46a4));
  *(undefined2 *)(param_2 + 0x94) = uVar2;
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x46a4);
  *(byte *)(param_2 + 0x65) = *(byte *)(param_2 + 0x65) & 0xfc;
  if (*(char *)(param_1 + 0x12c0) != '\0') {
    rtw_rx_dbg_monitor_ip_statistic(param_1,param_2);
  }
  if (param_1 + 0x1334 == *(int *)(param_1 + 0x1334)) {
LAB_0007ab06:
    if (*(char *)(param_1 + 0x2fc2) == '\0') goto LAB_0007ab1c;
    cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 0xcd8);
  }
  else {
    if (*(char *)(*(int *)(param_1 + 0x14) + 0xcd8) == '\0') {
      FUN_0007a514(param_1,0x20);
      goto LAB_0007ab06;
    }
    cVar1 = *(char *)(param_1 + 0x2fc2);
  }
  if (cVar1 != '\0') {
    skb_queue_tail(param_1 + 0x1334,param_2);
    return;
  }
LAB_0007ab1c:
  dbg_rtw_netif_rx(*(undefined4 *)(param_1 + 0x46a4),param_2,2,"rtw_os_recv_indicate_pkt",0x22d);
  return;
}
