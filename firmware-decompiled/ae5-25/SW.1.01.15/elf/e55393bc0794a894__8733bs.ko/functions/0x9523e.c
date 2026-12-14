// 功能：实现 rtw_dump_fifo：输出日志或调试信息；调用 printk、seq_printf、_rtw_zvmalloc、rtw_halmac_dump_fifo、RTW_BUF_DUMP_SEL，使用字符串 "%s%sRTW: ERROR fifo_sel:%d invalid "，并访问全局量 PTR_DAT_00122c74，根据条件分支处理。
// 名称：rtw_dump_fifo
// 地址：0x9523e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_dump_fifo(int param_1,int param_2,uint param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  int iVar2;

  if (5 < param_3) {
    if (rtw_drv_log_level < 2) {
      return;
    }
    printk("%s%sRTW: ERROR fifo_sel:%d invalid\n",&_LC2,&_LC2,param_3);
    return;
  }
  if (param_1 == 0) {
    if ((rtw_drv_log_level != 0) &&
       (printk("%s%sRTW: ========= FIFO DUMP =========\n",&_LC2,&_LC2), rtw_drv_log_level != 0)) {
      printk("%s%sRTW: %s FIFO DUMP [start_addr:0x%04x , size:%d]\n",&_LC2,&_LC2,
             (&PTR_DAT_00122c74)[param_3],param_4,param_5);
    }
  }
  else {
    seq_printf(param_1,"========= FIFO DUMP =========\n");
    seq_printf(param_1,"%s FIFO DUMP [start_addr:0x%04x , size:%d]\n",(&PTR_DAT_00122c74)[param_3],
               param_4,param_5);
  }
  if (param_5 != 0) {
    iVar2 = ((uint)((param_5 & 3) != 0) + (param_5 >> 2)) * 4;
    iVar1 = _rtw_zvmalloc(iVar2);
    if (iVar1 != 0) {
      rtw_halmac_dump_fifo(*(undefined4 *)(param_2 + 0x14),param_3,param_4,iVar2,iVar1);
      RTW_BUF_DUMP_SEL(1,param_1,0,0,iVar1,param_5);
      _rtw_vmfree(iVar1,iVar2);
      goto LAB_0009536c;
    }
  }
  rtw_halmac_dump_fifo(*(undefined4 *)(param_2 + 0x14),param_3,param_4,0,0);
LAB_0009536c:
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: ==========================\n",&_LC2,&_LC2);
    }
  }
  else {
    seq_printf(param_1,"==========================\n");
  }
  return;
}
