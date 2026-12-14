// 功能：实现 proc_get_rx_ampdu：查询、读取或获取所需数据；调用 printk、rtw_rx_ampdu_is_accept、rtw_rx_ampdu_size、seq_printf、dump_regsty_rx_ampdu_size_limit，使用字符串 "%s%sRTW: %u%s "，并访问全局量 LAB_0001dd66，根据条件分支处理。
// 名称：proc_get_rx_ampdu
// 地址：0x1db9e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_rx_ampdu(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;

  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC583);
    }
    if (*(char *)(iVar3 + 0x4815) == -1) {
      if (rtw_drv_log_level != 0) {
        uVar1 = rtw_rx_ampdu_is_accept(iVar3);
        printk("%s%sRTW: %u%s\n",&_LC1,&_LC1,uVar1,"(auto)");
        goto LAB_0001dd66;
      }
LAB_0001dc80:
      cVar2 = *(char *)(iVar3 + 0x4816);
      if (cVar2 == -1) goto LAB_0001de22;
    }
    else {
      if (rtw_drv_log_level == 0) goto LAB_0001dc80;
      printk("%s%sRTW: %u%s\n",&_LC1,&_LC1,*(char *)(iVar3 + 0x4815),"(fixed)");
LAB_0001dd66:
      if (rtw_drv_log_level == 0) goto LAB_0001dc80;
      printk(&_LC589);
      cVar2 = *(char *)(iVar3 + 0x4816);
      if (cVar2 == -1) {
        if (rtw_drv_log_level != 0) {
          uVar1 = rtw_rx_ampdu_size(iVar3);
          printk("%s%sRTW: %u%s\n",&_LC1,&_LC1,uVar1,"(auto) with conditional limit:");
        }
        goto LAB_0001de22;
      }
    }
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %u%s\n",&_LC1,&_LC1,cVar2,"(fixed)");
    }
LAB_0001dca0:
    if ((rtw_drv_log_level != 0) && (printk("%s%sRTW: \n",&_LC1,&_LC1), rtw_drv_log_level != 0)) {
      pcVar4 = "fix_rx_ampdu_size";
      printk("%s%sRTW: %19s %17s\n",&_LC1,&_LC1,"fix_rx_ampdu_accept","fix_rx_ampdu_size");
      if (rtw_drv_log_level != 0) {
        printk(&_LC596,*(undefined1 *)(iVar3 + 0x4815),*(undefined1 *)(iVar3 + 0x4816),0x4815,pcVar4
              );
      }
    }
  }
  else {
    seq_printf(param_1,"accept: ");
    if (*(char *)(iVar3 + 0x4815) == -1) {
      uVar1 = rtw_rx_ampdu_is_accept(iVar3);
      seq_printf(param_1,"%u%s\n",uVar1,"(auto)");
    }
    else {
      seq_printf(param_1,"%u%s\n",*(char *)(iVar3 + 0x4815),"(fixed)");
    }
    seq_printf(param_1,"size: ");
    if (*(char *)(iVar3 + 0x4816) == -1) {
      uVar1 = rtw_rx_ampdu_size(iVar3);
      seq_printf(param_1,"%u%s\n",uVar1,"(auto) with conditional limit:");
LAB_0001de22:
      dump_regsty_rx_ampdu_size_limit(param_1,iVar3);
      if (param_1 == 0) goto LAB_0001dca0;
    }
    else {
      seq_printf(param_1,"%u%s\n",*(char *)(iVar3 + 0x4816),"(fixed)");
    }
    seq_printf(param_1,&_LC106);
    seq_printf(param_1,"%19s %17s\n","fix_rx_ampdu_accept","fix_rx_ampdu_size");
    seq_printf(param_1,"%-19d %-17u\n",*(undefined1 *)(iVar3 + 0x4815),
               *(undefined1 *)(iVar3 + 0x4816));
  }
  return 0;
}
