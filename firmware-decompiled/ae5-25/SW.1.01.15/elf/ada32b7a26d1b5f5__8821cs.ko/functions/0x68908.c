// 功能：实现 rtw_os_pkt_copy：复制、移动或整理数据；调用 skb_copy、match_mstat_sniff_rules、printk、s、rtw_mstat_update，使用字符串 "dbg_rtw_skb_copy"，并访问全局量 LAB_0006896a，根据条件分支处理。
// 名称：rtw_os_pkt_copy
// 地址：0x68908
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_os_pkt_copy(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_30;
  char *local_2c;
  uint local_28;
  int local_24;
  uint local_20;

  uVar5 = *(uint *)(param_1 + 0xac);
  uVar3 = 0x2080020;
  if ((*(uint *)(((uint)&local_30 & 0xffffe000) + 4) & 0x1fff00) == 0) {
    uVar3 = 0x24000c0;
  }
  iVar1 = skb_copy(param_1,uVar3);
  if (iVar1 == 0) {
    uVar4 = 0;
    uVar3 = 1;
  }
  else {
    uVar4 = *(uint *)(iVar1 + 0xac);
    if (uVar4 < uVar5) {
      uVar3 = 0;
    }
    else {
      iVar2 = match_mstat_sniff_rules(2,uVar4);
      uVar3 = 0;
      if (iVar2 == 0) goto LAB_0006896a;
      uVar3 = 0;
    }
  }
  if (3 < rtw_drv_log_level) {
    local_2c = "dbg_rtw_skb_copy";
    local_30 = 0x420;
    local_28 = uVar5;
    local_24 = iVar1;
    local_20 = uVar4;
    printk("%s%sRTW: DBG_MEM_ALLOC %s:%d %s(%u), skb_cp:%p, cp_truesize=%u\n",&_LC0,&_LC0,
           "rtw_os_pkt_copy");
  }
LAB_0006896a:
  rtw_mstat_update(2,uVar3,uVar4);
  return iVar1;
}
