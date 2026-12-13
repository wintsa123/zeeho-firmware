// 功能：功能未能确认；可见对 printk、queue_work_on 的调用。
// 名称：rtw_xmit_queue_clear
// 地址：0x58c34
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_xmit_queue_clear(int param_1)

{
  undefined4 local_10;
  uint local_c;

  *(int *)(((uint)&local_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_10 & 0xffffe000) + 4) + 0x200;
  if (*(char *)(param_1 + 0xd54) == '\0') {
    if (2 < rtw_drv_log_level) {
      local_c = (uint)*(byte *)(param_1 + 0x20);
      local_10 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x46a4);
      printk("%s%sRTW: WARN %s(%s): tx queue for macid=%d not be enabled!\n",&_LC1,&_LC1,
             "rtw_xmit_queue_clear");
    }
  }
  else {
    *(undefined1 *)(param_1 + 0xd54) = 0;
    if (3 < rtw_drv_log_level) {
      local_c = (uint)*(byte *)(param_1 + 0x20);
      local_10 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x46a4);
      printk("%s%sRTW: %s(%s): disable queue TX for macid=%d\n",&_LC1,&_LC1,"rtw_xmit_queue_clear");
    }
    queue_work_on(1,system_wq,param_1 + 0xd60);
  }
  __local_bh_enable_ip(0x58c7a,0x200);
  return;
}
