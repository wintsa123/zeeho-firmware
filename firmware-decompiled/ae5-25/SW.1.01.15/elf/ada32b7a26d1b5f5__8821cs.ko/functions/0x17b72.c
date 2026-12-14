// 功能：实现 sta_rx_reorder_ctl_dump：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: tid=%d, enable=%d, ampdu_size=%u, in…"，根据条件分支处理，包含循环遍历。
// 名称：sta_rx_reorder_ctl_dump
// 地址：0x17b72
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sta_rx_reorder_ctl_dump(int param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = 0;
  do {
    cVar1 = *(char *)(param_2 + 0x72b);
    if ((cVar1 != -1) || (*(short *)(param_2 + 0x726) != -1)) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: tid=%d, enable=%d, ampdu_size=%u, indicate_seq=%u\n",&_LC1,&_LC1,iVar2,
                 *(undefined1 *)(param_2 + 0x725),cVar1,*(undefined2 *)(param_2 + 0x726));
        }
      }
      else {
        seq_printf(param_1,"tid=%d, enable=%d, ampdu_size=%u, indicate_seq=%u\n",iVar2,
                   *(undefined1 *)(param_2 + 0x725),cVar1,*(undefined2 *)(param_2 + 0x726));
      }
    }
    iVar2 = iVar2 + 1;
    param_2 = param_2 + 0x3c;
  } while (iVar2 != 0x10);
  return;
}
