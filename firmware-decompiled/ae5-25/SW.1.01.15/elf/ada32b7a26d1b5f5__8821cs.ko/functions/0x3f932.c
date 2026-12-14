// 功能：实现 rtw_bcn_key_err_fix：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: recv_bcn offset = %d is invalid, try…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_bcn_key_err_fix
// 地址：0x3f932
// 组件：8821cs.ko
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
