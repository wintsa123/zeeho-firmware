// 功能：功能未能确认；可见对 skb_dequeue、__dev_kfree_skb_any 的调用。
// 名称：_rtw_skb_queue_purge
// 地址：0x67d68
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_skb_queue_purge
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  while (iVar1 = skb_dequeue(param_1), iVar1 != 0) {
    __dev_kfree_skb_any(iVar1,1,extraout_r2,iVar1,param_4);
  }
  return;
}
