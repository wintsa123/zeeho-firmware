// 功能：实现 rtw_dump_rsvd_page：输出日志或调试信息；调用 printk、rtw_hal_get_def_var、_rtw_zvmalloc、rtw_hal_get_rsvd_page、RTW_BUF_DUMP_SEL，使用字符串 "%s%sRTW: ======= RSVD PAGE DUMP ======= "，并访问全局量 LAB_00095164，根据条件分支处理。
// 名称：rtw_dump_rsvd_page
// 地址：0x95078
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_dump_rsvd_page(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int local_24 [2];

  local_24[0] = 0;
  if (param_4 == 0) {
    return;
  }
  if (param_1 == 0) {
    if ((rtw_drv_log_level != 0) &&
       (printk("%s%sRTW: ======= RSVD PAGE DUMP =======\n",&_LC2,&_LC2), rtw_drv_log_level != 0)) {
      printk("%s%sRTW: page_offset:%d, page_num:%d\n",&_LC2,&_LC2,param_3,param_4);
    }
    rtw_hal_get_def_var(param_2,0x19,local_24);
    if (local_24[0] == 0) {
      if (rtw_drv_log_level == 0) {
        return;
      }
      printk("%s%sRTW: ERROR - Tx page size is zero ??\n",&_LC2,&_LC2);
    }
    else {
      iVar2 = param_4 * local_24[0];
      iVar1 = _rtw_zvmalloc(iVar2);
      if (iVar1 == 0) goto LAB_00095164;
      rtw_hal_get_rsvd_page(param_2,param_3,param_4,iVar1,iVar2);
      RTW_BUF_DUMP_SEL(1,0,0,0,iVar1,iVar2);
      _rtw_vmfree(iVar1,iVar2);
    }
LAB_000951d8:
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: ==========================\n",&_LC2,&_LC2);
    }
  }
  else {
    seq_printf(param_1,"======= RSVD PAGE DUMP =======\n");
    seq_printf(param_1,"page_offset:%d, page_num:%d\n",param_3,param_4);
    rtw_hal_get_def_var(param_2,0x19,local_24);
    if (local_24[0] == 0) {
      seq_printf(param_1,"ERROR - Tx page size is zero ??\n");
    }
    else {
      iVar2 = param_4 * local_24[0];
      iVar1 = _rtw_zvmalloc(iVar2);
      if (iVar1 == 0) {
LAB_00095164:
        if (param_1 == 0) {
          if (rtw_drv_log_level == 0) {
            return;
          }
          printk("%s%sRTW: ERROR - rsvd_buf mem allocate failed\n",&_LC2,&_LC2);
          goto LAB_000951d8;
        }
        seq_printf(param_1,"ERROR - rsvd_buf mem allocate failed\n");
      }
      else {
        rtw_hal_get_rsvd_page(param_2,param_3,param_4,iVar1,iVar2);
        RTW_BUF_DUMP_SEL(1,param_1,0,0,iVar1,iVar2);
        _rtw_vmfree(iVar1,iVar2);
      }
    }
    seq_printf(param_1,"==========================\n");
  }
  return;
}
