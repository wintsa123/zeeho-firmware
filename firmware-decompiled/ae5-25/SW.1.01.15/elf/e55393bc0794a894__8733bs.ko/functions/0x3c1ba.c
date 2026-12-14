// 功能：实现 _rtw_mi_netif_wake_queue：处理相关业务逻辑；调用 netif_tx_wake_queue，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_rtw_mi_netif_wake_queue
// 地址：0x3c1ba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_netif_wake_queue(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x463c);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x22c) != 0)) {
    iVar1 = 0;
    uVar2 = 0;
    do {
      netif_tx_wake_queue(*(int *)(iVar3 + 0x228) + iVar1);
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x78;
    } while (uVar2 < *(uint *)(iVar3 + 0x22c));
  }
  return 1;
}
