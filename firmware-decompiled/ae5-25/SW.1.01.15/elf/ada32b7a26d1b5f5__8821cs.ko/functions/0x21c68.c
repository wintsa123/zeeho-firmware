// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：proc_get_fw_offload
// 地址：0x21c68
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_fw_offload(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x480) + 0x4558);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      pcVar1 = "enable";
      if (*(char *)(iVar2 + 0x82f4) == '\0') {
        pcVar1 = "disable";
      }
      printk("%s%sRTW: IQK FW offload:%s\n",&_LC1,&_LC1,pcVar1,param_4);
      if (rtw_drv_log_level != 0) {
        pcVar1 = "enable";
        if (*(char *)(iVar2 + 0x8310) == '\0') {
          pcVar1 = "disable";
        }
        printk("%s%sRTW: Channel switch FW offload:%s\n",&_LC1,&_LC1,pcVar1);
      }
    }
  }
  else {
    pcVar1 = "enable";
    if (*(char *)(iVar2 + 0x82f4) == '\0') {
      pcVar1 = "disable";
    }
    seq_printf(param_1,"IQK FW offload:%s\n",pcVar1);
    pcVar1 = "enable";
    if (*(char *)(iVar2 + 0x8310) == '\0') {
      pcVar1 = "disable";
    }
    seq_printf(param_1,"Channel switch FW offload:%s\n",pcVar1);
  }
  return 0;
}
