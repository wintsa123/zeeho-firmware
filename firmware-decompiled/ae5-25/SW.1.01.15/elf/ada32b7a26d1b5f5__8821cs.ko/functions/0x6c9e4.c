// 功能：实现 sd_sync_int_hdl：执行同步、等待或加解锁操作；调用 printk、rtw_sdio_set_irq_thd、sd_int_hdl，使用字符串 "%s%sRTW: %s primary adapter == NULL "，根据条件分支处理，读写参数对象字段。
// 名称：sd_sync_int_hdl
// 地址：0x6c9e4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sd_sync_int_hdl(int param_1)

{
  int iVar1;
  undefined1 auStack_88 [128];

  iVar1 = *(int *)(param_1 + 0x54);
  if (*(int *)(iVar1 + 0x104) == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s primary adapter == NULL\n",&_LC0,&_LC0,"sd_sync_int_hdl");
    }
  }
  else {
    rtw_sdio_set_irq_thd(iVar1,*(undefined4 *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc));
    sd_int_hdl(*(undefined4 *)(iVar1 + 0x104));
    rtw_sdio_set_irq_thd(iVar1,0);
  }
  return;
}
