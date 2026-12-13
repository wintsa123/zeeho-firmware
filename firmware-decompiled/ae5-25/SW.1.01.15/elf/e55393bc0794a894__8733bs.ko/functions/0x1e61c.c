// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：proc_get_en_fwps
// 地址：0x1e61c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_en_fwps(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (iVar1 != -0x2a58) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: check_fw_ps = %d , 1:enable get FW PS state , 0: disable get FW PS state\n"
               ,&_LC1,&_LC1,*(undefined1 *)(iVar1 + 0x2f44),param_4);
      }
    }
    else {
      seq_printf(param_1,
                 "check_fw_ps = %d , 1:enable get FW PS state , 0: disable get FW PS state\n",
                 *(undefined1 *)(iVar1 + 0x2f44));
    }
  }
  return 0;
}
