// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtl8733bs_alloc_recvbuf_skb
// 地址：0xb3732
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000b3764) */

int rtl8733bs_alloc_recvbuf_skb(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 0) {
    if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN %s: skb not exist in recv_buf!\n",&_LC0,&_LC0,
             "rtl8733bs_alloc_recvbuf_skb");
    }
    iVar1 = FUN_000b36c0(param_1,0x4000);
  }
  else {
    *(undefined4 *)(iVar1 + 0x9c) = *(undefined4 *)(iVar1 + 0xa8);
    *(undefined4 *)(iVar1 + 0x54) = 0;
  }
  return iVar1;
}
