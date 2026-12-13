// 功能：功能未能确认；可见对 printk、__local_bh_enable_ip 的调用。
// 名称：rtw_xmit_queue_set
// 地址：0x58b90
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_xmit_queue_set(int param_1)

{
  undefined4 local_10;
  uint local_c;

  *(int *)(((uint)&local_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_10 & 0xffffe000) + 4) + 0x200;
  if (*(char *)(param_1 + 0xd54) == '\0') {
    *(undefined1 *)(param_1 + 0xd54) = 1;
    if (3 < rtw_drv_log_level) {
      local_c = (uint)*(byte *)(param_1 + 0x20);
      local_10 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x46a4);
      printk("%s%sRTW: %s(%s): enable queue TX for macid=%d\n",&_LC1,&_LC1,"rtw_xmit_queue_set");
    }
  }
  else if (2 < rtw_drv_log_level) {
    local_10 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x46a4);
    printk("%s%sRTW: WARN %s(%s): duplicated set!\n",&_LC1,&_LC1,"rtw_xmit_queue_set");
  }
  __local_bh_enable_ip(0x58bc0,0x200);
  return;
}
