// 功能：实现 dbg_rtw_netif_receive_skb：查询、读取或获取所需数据；调用 match_mstat_sniff_rules、printk、netif_receive_skb、rtw_mstat_update，使用字符串 "%s%sRTW: DBG_MEM_ALLOC %s:%d %s, truesize=%u "，根据条件分支处理，读写参数对象字段。
// 名称：dbg_rtw_netif_receive_skb
// 地址：0x68608
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
dbg_rtw_netif_receive_skb
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_2 + 0xac);
  iVar1 = match_mstat_sniff_rules(param_3,uVar3);
  if ((iVar1 != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: DBG_MEM_ALLOC %s:%d %s, truesize=%u\n",&_LC0,&_LC0,param_4,param_5,
           "dbg_rtw_netif_receive_skb",uVar3);
  }
  *(undefined4 *)(param_2 + 0x14) = param_1;
  uVar2 = netif_receive_skb(param_2);
  rtw_mstat_update(param_3,2,uVar3);
  return uVar2;
}
