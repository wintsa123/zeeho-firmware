// 功能：功能未能确认；可见对 printk、strncpy 的调用。
// 名称：rtw_ndev_init
// 地址：0x69b10
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_ndev_init(char *param_1)

{
  undefined1 *puVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x480);
  if (rtw_drv_log_level != 0) {
    puVar1 = *(undefined1 **)(param_1 + 0x1d8);
    printk("%s%sRTW: %s(%s) if%d mac_addr=%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC0,&_LC0,
           "rtw_ndev_init",*(undefined4 *)(iVar2 + 0x46a4),*(byte *)(iVar2 + 0x47dc) + 1,*puVar1,
           puVar1[1],puVar1[2],puVar1[3],puVar1[4],puVar1[5]);
  }
  strncpy((char *)(iVar2 + 0x46a8),param_1,0x10);
  *(undefined1 *)(iVar2 + 0x46b7) = 0;
  rtw_adapter_proc_init(param_1);
  return 0;
}
