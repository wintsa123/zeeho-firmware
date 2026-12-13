// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtw_bcn_key_err_fix
// 地址：0x3f97e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_bcn_key_err_fix(int param_1,int param_2)

{
  if (*(short *)(param_2 + 0x24) != *(short *)(param_1 + 0x24)) {
    return;
  }
  if (((*(char *)(param_2 + 0x25) != '\0') && (*(char *)(param_2 + 0x26) == '\0')) &&
     (*(char *)(param_1 + 0x26) != '\0')) {
    if (4 < rtw_drv_log_level) {
      printk("%s%sRTW: recv_bcn offset = %d is invalid, try to use cur_bcn offset = %d to replace it !\n"
             ,&_LC2,&_LC2,0,*(char *)(param_1 + 0x26));
    }
    *(undefined1 *)(param_2 + 0x26) = *(undefined1 *)(param_1 + 0x26);
  }
  return;
}
