// 功能：功能未能确认；可见对 match_mstat_sniff_rules、printk 的调用。
// 名称：dbg_rtw_skb_free
// 地址：0x683c8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dbg_rtw_skb_free(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0xac);
  iVar1 = match_mstat_sniff_rules(param_2,uVar2);
  if ((iVar1 != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: DBG_MEM_ALLOC %s:%d %s, truesize=%u\n",&_LC0,&_LC0,param_3,param_4,
           "dbg_rtw_skb_free",uVar2);
  }
  __dev_kfree_skb_any(param_1,1);
  rtw_mstat_update(param_2,2,uVar2);
  return;
}
