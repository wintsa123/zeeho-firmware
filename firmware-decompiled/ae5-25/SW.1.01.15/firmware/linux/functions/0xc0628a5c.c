// 功能：把 skb（或其 GSO 分段链）交给网卡驱动发送：先经过 dev_queue_xmit_nit 抓包，再调用 netdev_ops->ndo_start_xmit，按返回值处理 BUSY/DROP 与队列状态。
// 名称：dev_hard_start_xmit
// 地址：0xc0628a5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * dev_hard_start_xmit(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = 0;
  }
  else {
    do {
      puVar2 = (undefined4 *)*param_1;
      *param_1 = 0;
      if (((undefined4 **)DAT_c0800e8c != &DAT_c0800e8c) ||
         (param_2 + 0x54 != *(int *)(param_2 + 0x54))) {
        dev_queue_xmit_nit(param_1,param_2);
      }
      iVar1 = *(int *)(param_2 + 0x130);
      *(byte *)((int)param_1 + 0x62) =
           *(byte *)((int)param_1 + 0x62) & 0xbf | (puVar2 != (undefined4 *)0x0) << 6;
      iVar1 = (**(code **)(iVar1 + 0x10))(param_1,param_2);
      if (iVar1 == 0) {
        if (*(int *)(param_3 + 0x38) != -1) {
          *(undefined4 *)(param_3 + 0x3c) = 0xffff8ad0;
        }
      }
      else if (0xe < iVar1) {
        *param_1 = puVar2;
        break;
      }
      param_1 = puVar2;
      if (*(int *)(param_3 + 0x40) << 0x1f < 0) {
        if (puVar2 != (undefined4 *)0x0) {
          iVar1 = 0x10;
        }
        break;
      }
    } while (puVar2 != (undefined4 *)0x0);
  }
  *param_4 = iVar1;
  return param_1;
}
