// 功能：实现 proc_get_ch_sel_policy：查询、读取或获取所需数据；调用 printk、seq_printf，使用字符串 "%s%sRTW: %-16s "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_ch_sel_policy
// 地址：0x84656
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_ch_sel_policy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x480) + 0x14);
  if (param_1 == 0) {
    if ((rtw_drv_log_level != 0) &&
       (printk("%s%sRTW: %-16s\n",&_LC1,&_LC1,"within_same_band",param_4), rtw_drv_log_level != 0))
    {
      printk("%s%sRTW: %16d\n",&_LC1,&_LC1,*(undefined1 *)(iVar1 + 0xabe));
    }
  }
  else {
    seq_printf(param_1,"%-16s\n","within_same_band");
    seq_printf(param_1,"%16d\n",*(undefined1 *)(iVar1 + 0xabe));
  }
  return 0;
}
