// 功能：实现 cfg80211_send_layer2_update：设置、写入或发送数据；调用 __netdev_alloc_skb、skb_put、eth_type_trans、__memzero、netif_rx_ni，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_send_layer2_update
// 地址：0x128f4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_send_layer2_update(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = __netdev_alloc_skb(0,0x14,0x2080020);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)skb_put(iVar2,0x14);
    *puVar3 = 0xffffffff;
    *(undefined2 *)(puVar3 + 1) = 0xffff;
    *(undefined4 *)((int)puVar3 + 6) = *param_2;
    uVar1 = *(undefined2 *)(param_2 + 1);
    *(undefined1 *)((int)puVar3 + 0xd) = 6;
    *(undefined1 *)(puVar3 + 4) = 0xaf;
    *(undefined2 *)((int)puVar3 + 10) = uVar1;
    *(undefined1 *)((int)puVar3 + 0x11) = 0x81;
    *(undefined1 *)(puVar3 + 3) = 0;
    *(undefined1 *)((int)puVar3 + 0xe) = 0;
    *(undefined1 *)((int)puVar3 + 0x13) = 0;
    *(undefined1 *)((int)puVar3 + 0xf) = 1;
    *(undefined1 *)((int)puVar3 + 0x12) = 1;
    *(undefined4 *)(iVar2 + 0x14) = param_1;
    uVar1 = eth_type_trans(iVar2,param_1);
    *(undefined2 *)(iVar2 + 0x94) = uVar1;
    __memzero(iVar2 + 0x18,0x30);
    netif_rx_ni(iVar2);
  }
  return;
}
