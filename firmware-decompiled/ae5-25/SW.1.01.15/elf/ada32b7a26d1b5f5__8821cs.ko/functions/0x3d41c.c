// 功能：实现 rtw_mi_buddy_clone_bcmc_packet：复制、移动或整理数据；调用 rtw_is_adapter_up、adapter_allow_bmc_data_rx、rtw_alloc_recvframe、_rtw_init_listhead、_rtw_memcpy，使用字符串 "%s%sRTW: %s()-%d: rtw_os_alloc_recvframe() fa…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mi_buddy_clone_bcmc_packet
// 地址：0x3d41c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_buddy_clone_bcmc_packet(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;

  pbVar4 = (byte *)0x0;
  if (param_2 != 0) {
    pbVar4 = *(byte **)(param_2 + 0xac);
  }
  if (*(char *)(*(int *)(param_1 + 0x14) + 0x108) != '\0') {
    bVar1 = *pbVar4;
    iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
    if ((((param_1 != iVar5 && iVar5 != 0) && (iVar2 = rtw_is_adapter_up(iVar5), iVar2 != 0)) &&
        (*(char *)(iVar5 + 0x4698) != '\0')) &&
       ((((bVar1 & 0xc) != 8 || (iVar2 = adapter_allow_bmc_data_rx(iVar5), iVar2 != 0)) &&
        (iVar2 = rtw_alloc_recvframe(param_1 + 0x1234), iVar2 != 0)))) {
      *(int *)(iVar2 + 0xc) = iVar5;
      _rtw_init_listhead();
      *(undefined4 *)(iVar2 + 0xb8) = 0;
      *(undefined4 *)(iVar2 + 0xa4) = 0;
      _rtw_memcpy(iVar2 + 0x1c,param_2 + 0x1c,0x88);
      iVar3 = rtw_os_recvframe_duplicate_skb(iVar5,iVar2,*(undefined4 *)(param_2 + 8));
      if (iVar3 == 1) {
        rtw_dbg_skb_process(iVar5,param_2,iVar2);
        if (param_3 != 0) {
          rx_query_phy_status(iVar2,param_3);
        }
        iVar5 = rtw_recv_entry(iVar2);
        if (iVar5 != -1) {
          return;
        }
      }
      else if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s()-%d: rtw_os_alloc_recvframe() failed!\n",&_LC0,&_LC0,
               "_rtw_mi_buddy_clone_bcmc_packet",0x58a);
      }
      rtw_free_recvframe(iVar2,param_1 + 0x1234);
    }
  }
  return;
}
