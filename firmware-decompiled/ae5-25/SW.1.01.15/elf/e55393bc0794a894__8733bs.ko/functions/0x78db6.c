// 功能：实现 rtw_os_recv_indicate_pkt：查询、读取或获取所需数据；调用 nat25_handle_frame、eth_type_trans、rtw_rx_dbg_monitor_ip_statistic、FUN_00078918、skb_queue_tail，操作全局量 LAB_00078e5c、LAB_00078e72，根据条件分支处理，读写参数对象字段。
// 名称：rtw_os_recv_indicate_pkt
// 地址：0x78db6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_os_recv_indicate_pkt(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r2_00;

  if (param_2 == 0) {
    return;
  }
  if (((*(uint *)(param_1 + 0x18) & 0x28) != 0) &&
     (*(int *)(*(int *)(param_1 + 0x463c) + 0x1f0) != 0)) {
    nat25_handle_frame();
  }
  uVar2 = eth_type_trans(param_2,*(undefined4 *)(param_1 + 0x463c));
  *(undefined2 *)(param_2 + 0x94) = uVar2;
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x463c);
  *(byte *)(param_2 + 0x65) = *(byte *)(param_2 + 0x65) & 0xfc;
  uVar3 = extraout_r2;
  if (*(char *)(param_1 + 0x1268) != '\0') {
    rtw_rx_dbg_monitor_ip_statistic(param_1,param_2);
    uVar3 = extraout_r2_00;
  }
  if (*(short *)(param_3 + 0xa4) == 1) {
    uVar3 = 1;
    *(byte *)(param_2 + 0x65) = *(byte *)(param_2 + 0x65) & 0xfc | 1;
  }
  if (param_1 + 0x12dc == *(int *)(param_1 + 0x12dc)) {
LAB_00078e5c:
    if (*(char *)(param_1 + 0x2f66) == '\0') goto LAB_00078e72;
    cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 0xd38);
  }
  else {
    if (*(char *)(*(int *)(param_1 + 0x14) + 0xd38) == '\0') {
      FUN_00078918(param_1,0x20,uVar3,0,param_4);
      goto LAB_00078e5c;
    }
    cVar1 = *(char *)(param_1 + 0x2f66);
  }
  if (cVar1 != '\0') {
    skb_queue_tail(param_1 + 0x12dc,param_2);
    return;
  }
LAB_00078e72:
  _rtw_netif_rx(*(undefined4 *)(param_1 + 0x463c),param_2);
  return;
}
