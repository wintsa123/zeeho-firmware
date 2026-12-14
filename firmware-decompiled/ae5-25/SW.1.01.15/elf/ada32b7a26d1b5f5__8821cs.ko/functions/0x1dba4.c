// 功能：实现 proc_get_rx_ampdu：查询、读取或获取所需数据；调用 printk、rtw_rx_ampdu_is_accept、rtw_rx_ampdu_size、seq_printf、dump_regsty_rx_ampdu_size_limit，使用字符串 "%s%sRTW: %u%s "，并访问全局量 LAB_0001dd6c，根据条件分支处理。
// 名称：proc_get_rx_ampdu
// 地址：0x1dba4
// 组件：8821cs.ko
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
      printk(&_LC563);
    }
    if (*(char *)(iVar3 + 0x487d) == -1) {
      if (rtw_drv_log_level != 0) {
        uVar1 = rtw_rx_ampdu_is_accept(iVar3);
        printk("%s%sRTW: %u%s\n",&_LC1,&_LC1,uVar1,"(auto)");
        goto LAB_0001dd6c;
      }
LAB_0001dc86:
      cVar2 = *(char *)(iVar3 + 0x487e);
      if (cVar2 == -1) goto LAB_0001de28;
    }
    else {
      if (rtw_drv_log_level == 0) goto LAB_0001dc86;
      printk("%s%sRTW: %u%s\n",&_LC1,&_LC1,*(char *)(iVar3 + 0x487d),"(fixed)");
LAB_0001dd6c:
      if (rtw_drv_log_level == 0) goto LAB_0001dc86;
      printk(&_LC569);
      cVar2 = *(char *)(iVar3 + 0x487e);
      if (cVar2 == -1) {
        if (rtw_drv_log_level != 0) {
          uVar1 = rtw_rx_ampdu_size(iVar3);
          printk("%s%sRTW: %u%s\n",&_LC1,&_LC1,uVar1,"(auto) with conditional limit:");
        }
        goto LAB_0001de28;
      }
    }
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %u%s\n",&_LC1,&_LC1,cVar2,"(fixed)");
    }
LAB_0001dca6:
    if ((rtw_drv_log_level != 0) && (printk("%s%sRTW: \n",&_LC1,&_LC1), rtw_drv_log_level != 0)) {
      pcVar4 = "fix_rx_ampdu_size";
      printk("%s%sRTW: %19s %17s\n",&_LC1,&_LC1,"fix_rx_ampdu_accept","fix_rx_ampdu_size");
      if (rtw_drv_log_level != 0) {
        printk(&_LC576,*(undefined1 *)(iVar3 + 0x487d),*(undefined1 *)(iVar3 + 0x487e),0x487d,pcVar4
              );
      }
    }
  }
  else {
    seq_printf(param_1,"accept: ");
    if (*(char *)(iVar3 + 0x487d) == -1) {
      uVar1 = rtw_rx_ampdu_is_accept(iVar3);
      seq_printf(param_1,"%u%s\n",uVar1,"(auto)");
    }
    else {
      seq_printf(param_1,"%u%s\n",*(char *)(iVar3 + 0x487d),"(fixed)");
    }
    seq_printf(param_1,"size: ");
    if (*(char *)(iVar3 + 0x487e) == -1) {
      uVar1 = rtw_rx_ampdu_size(iVar3);
      seq_printf(param_1,"%u%s\n",uVar1,"(auto) with conditional limit:");
LAB_0001de28:
      dump_regsty_rx_ampdu_size_limit(param_1,iVar3);
      if (param_1 == 0) goto LAB_0001dca6;
    }
    else {
      seq_printf(param_1,"%u%s\n",*(char *)(iVar3 + 0x487e),"(fixed)");
    }
    seq_printf(param_1,&_LC88);
    seq_printf(param_1,"%19s %17s\n","fix_rx_ampdu_accept","fix_rx_ampdu_size");
    seq_printf(param_1,"%-19d %-17u\n",*(undefined1 *)(iVar3 + 0x487d),
               *(undefined1 *)(iVar3 + 0x487e));
  }
  return 0;
}
