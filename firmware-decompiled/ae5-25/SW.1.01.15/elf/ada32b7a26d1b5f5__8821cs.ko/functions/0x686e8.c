// 功能：功能未能确认；可见对 skb_dequeue、match_mstat_sniff_rules 的调用。
// 名称：dbg_rtw_skb_queue_purge
// 地址：0x686e8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dbg_rtw_skb_queue_purge
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  while (iVar1 = skb_dequeue(param_1), iVar1 != 0) {
    uVar3 = *(undefined4 *)(iVar1 + 0xac);
    iVar2 = match_mstat_sniff_rules(param_2,uVar3);
    if ((iVar2 != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: DBG_MEM_ALLOC %s:%d %s, truesize=%u\n",&_LC0,&_LC0,param_3,param_4,
             "dbg_rtw_skb_free",uVar3);
    }
    __dev_kfree_skb_any(iVar1,1);
    rtw_mstat_update(param_2,2,uVar3);
  }
  return;
}
