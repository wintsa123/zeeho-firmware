// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw_disassoc_cmd、free_mlme_ap_info、rtw_dev_unload、printk、rtw_free_drv_sw，使用字符串 "%s%sRTW: +r871xu_dev_remove, hw_init_complete…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006cbb0
// 地址：0x6cbb0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0006cbb0(int param_1)

{
  if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
    rtw_disassoc_cmd(param_1,0,1);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x210) != 0) {
    free_mlme_ap_info(param_1);
  }
  rtw_dev_unload(param_1);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: +r871xu_dev_remove, hw_init_completed=%d\n",&_LC0,&_LC0,
           *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x24));
  }
  rtw_free_drv_sw(param_1);
  rtw_os_ndev_free(param_1);
  rtw_halmac_deinit_adapter(*(undefined4 *)(param_1 + 0x14));
  dbg_rtw_vmfree(param_1,0x4880,0,"rtw_sdio_primary_adapter_deinit",0x3d3);
  return;
}
